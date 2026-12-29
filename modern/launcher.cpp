#include "launcher.h"
#include "game_source.h"
#include "video_settings.h"
#include "imgui.h"
#include "backends/imgui_impl_dx11.h"
#include "backends/imgui_impl_win32.h"
#include <d3d11.h>
#include <shellapi.h>
#include <shobjidl.h>
#include <atomic>
#include <mutex>
#include <thread>

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND window, UINT message, WPARAM wide, LPARAM data);

static const int WIDTH = 560, HEIGHT = 330;
#define ICON_GAME 106

template<class T>
static void Release(T*& item)
{
    if (item)
        item->Release();
    item = NULL;
}

static std::string Utf8(const std::wstring& text)
{
    char out[1024] = {};
    WideCharToMultiByte(CP_UTF8, 0, text.c_str(), -1, out, sizeof(out) - 1, NULL, NULL);
    return out;
}

// Copies the files while the window goes on
class CopyJob {
public:
    ~CopyJob() { Stop(); }

    void Start(const std::wstring& from, const std::wstring& to)
    {
        Stop();
        stopping = false;
        running = true;
        part = 0.0f;
        worker = std::thread([=] {
            CopyResult now;
            if (std::unique_ptr<GameSource> source = OpenGameSource(from, now.problem))
                now = CopyGame(*source, to, [this](float done) { part = done; return !stopping; });
            std::lock_guard<std::mutex> lock(guard);
            result = now;
            running = false;
        });
    }

    void Stop()
    {
        stopping = true;
        if (worker.joinable())
            worker.join();
    }

    CopyResult Result()
    {
        std::lock_guard<std::mutex> lock(guard);
        return result;
    }

    std::atomic<bool> running { false }, stopping { false };
    std::atomic<float> part { 0.0f };

private:
    std::thread worker;
    std::mutex guard;
    CopyResult result;
};

class Launcher {
public:
    bool Run(HINSTANCE instance);

private:
    bool CreateDevice();
    void MakeTarget();
    void Draw();
    void DrawFiles();
    void DrawProgress();
    void DrawOptions();
    void FindDrives();
    std::wstring Ask(bool folder);
    static LRESULT CALLBACK WndProc(HWND window, UINT message, WPARAM wide, LPARAM data);

    HWND window = NULL;
    ID3D11Device* device = NULL;
    ID3D11DeviceContext* context = NULL;
    IDXGISwapChain* swapChain = NULL;
    ID3D11RenderTargetView* target = NULL;
    std::wstring folder;
    std::vector<wchar_t> drives; // with the game's disc in them
    CopyJob job;
    VideoSettings video;
    std::string problem;
    bool complete = false, open = true, play = false;
    float scale = 1.0f;
    ImFont* titleFont = NULL;
};

static Launcher* launcher;

LRESULT CALLBACK Launcher::WndProc(HWND window, UINT message, WPARAM wide, LPARAM data)
{
    if (ImGui::GetCurrentContext() && ImGui_ImplWin32_WndProcHandler(window, message, wide, data))
        return TRUE;
    switch (message) {
    case WM_CLOSE:
        launcher->open = false;
        return 0;
    case WM_DROPFILES: {
        wchar_t path[MAX_PATH];
        if (DragQueryFileW((HDROP)wide, 0, path, MAX_PATH) && !launcher->job.running && !launcher->complete) {
            launcher->problem.clear();
            launcher->job.Start(path, launcher->folder);
        }
        DragFinish((HDROP)wide);
        return 0;
    }
    case WM_DEVICECHANGE:
        launcher->FindDrives();
        break;
    case WM_SIZE:
        if (launcher->swapChain && wide != SIZE_MINIMIZED) {
            Release(launcher->target);
            launcher->swapChain->ResizeBuffers(0, 0, 0, DXGI_FORMAT_UNKNOWN, 0);
            launcher->MakeTarget();
        }
        return 0;
    }
    return DefWindowProcW(window, message, wide, data);
}

void Launcher::FindDrives()
{
    drives.clear();
    for (wchar_t letter = L'A'; letter <= L'Z'; letter++) {
        std::wstring drive = std::wstring(1, letter) + L":\\";
        if (GetDriveTypeW(drive.c_str()) == DRIVE_CDROM && GetFileAttributesW((drive + L"data1.hdr").c_str()) != INVALID_FILE_ATTRIBUTES)
            drives.push_back(letter);
    }
}

std::wstring Launcher::Ask(bool wantsFolder)
{
    std::wstring path;
    IFileOpenDialog* dialog = NULL;
    if (FAILED(CoCreateInstance(CLSID_FileOpenDialog, NULL, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&dialog))))
        return path;
    if (wantsFolder) {
        DWORD options;
        dialog->GetOptions(&options);
        dialog->SetOptions(options | FOS_PICKFOLDERS);
    } else {
        COMDLG_FILTERSPEC filters[] = { { L"Disc images", L"*.iso;*.cue;*.bin;*.img" }, { L"All files", L"*.*" } };
        dialog->SetFileTypes(2, filters);
    }
    IShellItem* item = NULL;
    if (SUCCEEDED(dialog->Show(window)) && SUCCEEDED(dialog->GetResult(&item))) {
        wchar_t* name = NULL;
        if (SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &name))) {
            path = name;
            CoTaskMemFree(name);
        }
    }
    Release(item);
    Release(dialog);
    return path;
}

void Launcher::DrawFiles()
{
    ImGui::TextWrapped("The game needs the files from your copy of FDNY Firefighter. Where is it?");
    ImGui::Dummy(ImVec2(0, 6 * scale));
    ImVec2 button(ImGui::GetContentRegionAvail().x, 36 * scale);
    std::wstring from;
    for (wchar_t letter : drives) {
        char text[64];
        sprintf_s(text, "The disc in drive %c:", (char)letter);
        if (ImGui::Button(text, button))
            from = std::wstring(1, letter) + L":\\";
    }
    if (ImGui::Button("A disc image...", button))
        from = Ask(false);
    if (ImGui::Button("A folder...", button))
        from = Ask(true);
    ImGui::Dummy(ImVec2(0, 4 * scale));
    ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled));
    ImGui::TextWrapped("%s", drives.empty() ? "Or put the disc in. Images can be ISO or BIN/CUE; a folder can be the installed game."
                                            : "Images can be ISO or BIN/CUE; a folder can be the installed game.");
    ImGui::PopStyleColor();
    if (!from.empty()) {
        problem.clear();
        job.Start(from, folder);
    }
    if (!problem.empty()) {
        ImGui::Dummy(ImVec2(0, 4 * scale));
        ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(1.0f, 0.55f, 0.4f, 1.0f));
        ImGui::TextWrapped("%s", problem.c_str());
        ImGui::PopStyleColor();
    }
}

void Launcher::DrawProgress()
{
    ImGui::Text("Copying the game's files...");
    ImGui::Dummy(ImVec2(0, 6 * scale));
    ImGui::ProgressBar(job.part, ImVec2(-1, 28 * scale));
    ImGui::Dummy(ImVec2(0, 6 * scale));
    if (ImGui::Button("Stop", ImVec2(120 * scale, 32 * scale)))
        job.stopping = true;
}

void Launcher::DrawOptions()
{
    if (int different = job.Result().different) {
        ImGui::TextWrapped("%d files aren't the same as on the original disc. The game should still work.", different);
        ImGui::Dummy(ImVec2(0, 6 * scale));
    }
    ImGui::Checkbox("Full screen", &video.fullScreen);
    ImGui::Checkbox("Sharper picture than the original", &video.sharp);
    ImGui::Dummy(ImVec2(0, 6 * scale));
    if (ImGui::Button("Play", ImVec2(ImGui::GetContentRegionAvail().x, 44 * scale)) || ImGui::IsKeyPressed(ImGuiKey_Enter, false)) {
        if (video.Save())
            play = true;
        else
            problem = "This folder can't be written to. Move the game to another one, such as Documents.";
    }
    ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled));
    ImGui::TextWrapped("%s", problem.empty() ? "Alt+Enter switches between a window and full screen. To see this again, hold Shift when you start the game."
                                             : problem.c_str());
    ImGui::PopStyleColor();
}

void Launcher::Draw()
{
    ImGuiIO& io = ImGui::GetIO();
    ImGui::SetNextWindowPos(ImVec2(0, 0));
    ImGui::SetNextWindowSize(io.DisplaySize);
    ImGui::Begin("main", NULL, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoSavedSettings);
    ImGui::PushFont(titleFont, 26 * scale);
    ImGui::Text("FDNY Firefighter: American Hero");
    ImGui::PopFont();
    ImGui::Separator();
    ImGui::Dummy(ImVec2(0, 6 * scale));
    static bool wasRunning;
    bool running = job.running;
    if (wasRunning && !running) {
        CopyResult result = job.Result();
        problem = result.problem;
        complete = problem.empty();
    }
    wasRunning = running;
    if (running)
        DrawProgress();
    else if (complete)
        DrawOptions();
    else
        DrawFiles();
    ImGui::End();
}

void Launcher::MakeTarget()
{
    ID3D11Texture2D* buffer = NULL;
    if (SUCCEEDED(swapChain->GetBuffer(0, IID_PPV_ARGS(&buffer))))
        device->CreateRenderTargetView(buffer, NULL, &target);
    Release(buffer);
}

bool Launcher::CreateDevice()
{
    DXGI_SWAP_CHAIN_DESC chain = {};
    chain.BufferCount = 2;
    chain.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    chain.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    chain.OutputWindow = window;
    chain.SampleDesc.Count = 1;
    chain.Windowed = TRUE;
    chain.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;
    const D3D_DRIVER_TYPE types[] = { D3D_DRIVER_TYPE_HARDWARE, D3D_DRIVER_TYPE_WARP };
    for (D3D_DRIVER_TYPE type : types) {
        if (SUCCEEDED(D3D11CreateDeviceAndSwapChain(NULL, type, NULL, 0, NULL, 0, D3D11_SDK_VERSION, &chain, &swapChain, &device, NULL, &context))) {
            MakeTarget();
            return true;
        }
    }
    return false;
}

bool Launcher::Run(HINSTANCE instance)
{
    wchar_t current[MAX_PATH];
    GetCurrentDirectoryW(MAX_PATH, current);
    folder = current;
    complete = FindMissingFile(folder) == NULL;
    video.Load();
    if (complete && VideoSettings::Exist() && GetAsyncKeyState(VK_SHIFT) >= 0) {
        video.Save(); // the screen may be another one than last time
        return true;
    }
    FindDrives();
    launcher = this;

    WNDCLASSEXW windowClass = { sizeof(windowClass) };
    windowClass.lpfnWndProc = WndProc;
    windowClass.hInstance = instance;
    windowClass.hCursor = LoadCursor(NULL, IDC_ARROW);
    windowClass.hIcon = LoadIconW(instance, MAKEINTRESOURCEW(ICON_GAME));
    windowClass.lpszClassName = L"FDNY launcher";
    RegisterClassExW(&windowClass);
    scale = GetDpiForSystem() / 96.0f;
    const DWORD style = WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX;
    RECT area = { 0, 0, (LONG)(WIDTH * scale), (LONG)(HEIGHT * scale) };
    AdjustWindowRect(&area, style, FALSE);
    int width = area.right - area.left, height = area.bottom - area.top;
    window = CreateWindowExW(0, windowClass.lpszClassName, L"FDNY Firefighter", style, (GetSystemMetrics(SM_CXSCREEN) - width) / 2,
        (GetSystemMetrics(SM_CYSCREEN) - height) / 2, width, height, NULL, NULL, instance, NULL);
    if (!window || !CreateDevice()) {
        MessageBoxA(NULL, "Couldn't open a window.", "FDNY Firefighter", MB_ICONERROR);
        return false;
    }
    DragAcceptFiles(window, TRUE);

    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = NULL;
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard | ImGuiConfigFlags_NavEnableGamepad;
    wchar_t windows[MAX_PATH];
    GetWindowsDirectoryW(windows, MAX_PATH);
    std::string font = Utf8(windows) + "\\Fonts\\segoeui.ttf";
    if (GetFileAttributesA(font.c_str()) != INVALID_FILE_ATTRIBUTES) {
        io.Fonts->AddFontFromFileTTF(font.c_str(), 18 * scale);
        titleFont = io.Fonts->AddFontFromFileTTF(font.c_str(), 26 * scale);
    }
    ImGui::StyleColorsDark();
    ImGuiStyle& look = ImGui::GetStyle();
    look.WindowPadding = ImVec2(20, 16);
    look.FramePadding = ImVec2(10, 6);
    look.ItemSpacing = ImVec2(8, 8);
    look.FrameRounding = 4;
    look.WindowBorderSize = 0;
    look.ScaleAllSizes(scale);
    look.Colors[ImGuiCol_WindowBg] = ImVec4(0.09f, 0.09f, 0.10f, 1.0f);
    look.Colors[ImGuiCol_Button] = ImVec4(0.55f, 0.12f, 0.10f, 1.0f);
    look.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.70f, 0.17f, 0.13f, 1.0f);
    look.Colors[ImGuiCol_ButtonActive] = ImVec4(0.45f, 0.09f, 0.08f, 1.0f);
    look.Colors[ImGuiCol_PlotHistogram] = ImVec4(0.70f, 0.17f, 0.13f, 1.0f);
    look.Colors[ImGuiCol_CheckMark] = ImVec4(0.95f, 0.45f, 0.30f, 1.0f);
    look.Colors[ImGuiCol_FrameBg] = ImVec4(0.20f, 0.20f, 0.22f, 1.0f);
    ImGui_ImplWin32_Init(window);
    ImGui_ImplDX11_Init(device, context);
    ShowWindow(window, SW_SHOWNORMAL);
    SetForegroundWindow(window);
    // An image or folder that was dropped on the program
    if (!complete && __argc > 1) {
        wchar_t path[MAX_PATH] = {};
        MultiByteToWideChar(CP_ACP, 0, __argv[1], -1, path, MAX_PATH);
        job.Start(path, folder);
    }

    while (open && !play) {
        MSG message;
        while (PeekMessageW(&message, NULL, 0, 0, PM_REMOVE)) {
            TranslateMessage(&message);
            DispatchMessageW(&message);
        }
        ImGui_ImplDX11_NewFrame();
        ImGui_ImplWin32_NewFrame();
        ImGui::NewFrame();
        Draw();
        ImGui::Render();
        const float black[4] = { 0, 0, 0, 1 };
        context->OMSetRenderTargets(1, &target, NULL);
        context->ClearRenderTargetView(target, black);
        ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());
        if (swapChain->Present(1, 0) == DXGI_STATUS_OCCLUDED)
            Sleep(30);
    }

    job.Stop();
    ImGui_ImplDX11_Shutdown();
    ImGui_ImplWin32_Shutdown();
    ImGui::DestroyContext();
    Release(target);
    Release(swapChain);
    Release(context);
    Release(device);
    DestroyWindow(window);
    MSG message;
    while (PeekMessageW(&message, NULL, 0, 0, PM_REMOVE)) // so that none of this reaches the game
        ;
    launcher = NULL;
    return play;
}

bool RunLauncher(HINSTANCE instance)
{
    Launcher window;
    return window.Run(instance);
}
