#include "launcher.h"
#include "game_source.h"
#include "game_window.h"
#include "panel.h"
#include "platform.h"
#include "settings.h"
#include "tas/tas.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GlFunctions.h"
#include "imgui.h"
#include <SDL3/SDL.h>
#include <atomic>
#include <memory>
#include <mutex>
#include <thread>

namespace fs = std::filesystem;

// Copies the files while the window goes on
class CopyJob {
public:
    ~CopyJob() { Stop(); }

    void Start(const fs::path& from, const fs::path& to)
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
    bool Run(const std::string& file);

private:
    void HandleEvents();
    void Draw();
    void DrawFiles();
    void DrawProgress();
    void DrawOptions();
    void DrawSpeedrunOptions();
    void FindDiscs();
    void Ask(bool wantsFolder);
    static void SDLCALL OnAnswer(void* launcher, const char* const* files, int filter);
    void Copy(const fs::path& from);

    fs::path folder;
    std::vector<std::string> discs; // folders with the game's disc in them
    CopyJob job;
    std::string problem;
    bool complete = false, open = true, play = false;
    float scale = 1.0f;
    std::unique_ptr<Panel> panel;
    std::mutex answerGuard;
    std::string answer; // what the player chose in a dialog
};

#ifdef _WIN32
// Else Windows asks for a disc when a drive is empty
extern "C" __declspec(dllimport) unsigned int __stdcall SetErrorMode(unsigned int mode);
const unsigned int SEM_FAILCRITICALERRORS = 1;
#endif

void Launcher::FindDiscs()
{
    std::vector<std::string> places;
    std::error_code error;
#ifdef _WIN32
    SetErrorMode(SEM_FAILCRITICALERRORS);
    for (char letter = 'C'; letter <= 'Z'; letter++)
        places.push_back(std::string(1, letter) + ":\\");
#else
    for (const char* parent : {"/media", "/mnt", "/run/media"}) {
        for (auto& entry : fs::recursive_directory_iterator(parent, fs::directory_options::skip_permission_denied, error)) {
            places.push_back(entry.path().string());
            if (places.size() > 100)
                break;
        }
    }
#endif
    discs.clear();
    for (const std::string& place : places) {
        if (fs::exists(fs::path(place) / "data1.hdr", error) && fs::exists(fs::path(place) / "data1.cab", error))
            discs.push_back(place);
    }
}

void SDLCALL Launcher::OnAnswer(void* launcher, const char* const* files, int filter)
{
    Launcher* self = (Launcher*)launcher;
    std::lock_guard<std::mutex> lock(self->answerGuard);
    if (files && files[0])
        self->answer = files[0];
}

void Launcher::Ask(bool wantsFolder)
{
    static const SDL_DialogFileFilter filters[] = {{"Disc images", "iso;cue;bin;img"}, {"All files", "*"}};
    if (wantsFolder)
        SDL_ShowOpenFolderDialog(OnAnswer, this, GetGameWindow(), NULL, false);
    else
        SDL_ShowOpenFileDialog(OnAnswer, this, GetGameWindow(), filters, 2, NULL, false);
}

void Launcher::Copy(const fs::path& from)
{
    if (job.running || complete)
        return;
    problem.clear();
    job.Start(from, folder);
}

void Launcher::DrawFiles()
{
    ImGui::TextWrapped("The game needs the files from your copy of FDNY Firefighter. Where is it?");
    ImGui::Dummy(ImVec2(0, 6 * scale));
    ImVec2 button(ImGui::GetContentRegionAvail().x, 36 * scale);
    fs::path from;
    for (const std::string& disc : discs) {
        if (ImGui::Button(("The disc in " + disc).c_str(), button))
            from = disc;
    }
    if (ImGui::Button("A disc image...", button))
        Ask(false);
    if (ImGui::Button("A folder...", button))
        Ask(true);
    ImGui::Dummy(ImVec2(0, 4 * scale));
    ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled));
    ImGui::TextWrapped("%s", discs.empty() ? "Or put the disc in. Images can be ISO or BIN/CUE; a folder can be the installed game."
                                            : "Images can be ISO or BIN/CUE; a folder can be the installed game.");
    ImGui::PopStyleColor();
    {
        std::lock_guard<std::mutex> lock(answerGuard);
        if (!answer.empty())
            from = answer;
        answer.clear();
    }
    if (!from.empty())
        Copy(from);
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

void Launcher::DrawSpeedrunOptions()
{
    ImGui::SeparatorText("Speedrunning options");
    ImGui::Checkbox("Survivors always in the same places", &settings.speedrun.fixedVictims);
    ImGui::SetItemTooltip("Otherwise the game picks one of several places for each. These are the places of Rescue%% runs.");
    ImGui::Checkbox("Skip the hose missions", &settings.speedrun.withoutEngine);
    ImGui::SetItemTooltip("Leaves out Pier Fire, Construction Site, City Block and Oil Rig -Hose-.");
}

void Launcher::DrawOptions()
{
    if (int different = job.Result().different) {
        ImGui::TextWrapped("%d %s the same as on the original disc. The game should still work.", different, different == 1 ? "file isn't" : "files aren't");
        ImGui::Dummy(ImVec2(0, 6 * scale));
    }
    if (int count = job.Result().noMovies) {
        ImGui::TextWrapped("%d of the 3 movies couldn't be made from this copy. The game leaves them out.", count);
        ImGui::Dummy(ImVec2(0, 6 * scale));
    }
    DrawDisplaySettings(*panel);
    ImGui::Dummy(ImVec2(0, 2 * scale));
    DrawSpeedrunOptions();
    ImGui::Dummy(ImVec2(0, 6 * scale));
    if (ImGui::Button("Play", ImVec2(ImGui::GetContentRegionAvail().x, 44 * scale)) || !ImGui::GetIO().NavVisible && ImGui::IsKeyPressed(ImGuiKey_Enter, false)) {
        if (settings.Save())
            play = true;
        else
            problem = "This folder can't be written to. Move the game to another one, such as Documents.";
    }
    ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled));
    ImGui::TextWrapped("%s", problem.empty() ? "F10 opens these settings in the game, and holding Shift while it starts opens this. Alt+Enter switches between a window and full screen."
                                             : problem.c_str());
    ImGui::PopStyleColor();
}

void Launcher::Draw()
{
    panel->Begin("FDNY Firefighter: American Hero");
    scale = panel->scale;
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
    panel->End();
}

void Launcher::HandleEvents()
{
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        if (HandleWindowEvent(event))
            continue;
        panel->OnEvent(event);
        if (event.type == SDL_EVENT_QUIT || event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED)
            open = false;
        else if (event.type == SDL_EVENT_DROP_FILE)
            Copy(event.drop.data);
        else if (event.type == SDL_EVENT_WINDOW_FOCUS_GAINED)
            FindDiscs();
    }
}

// Whether the player holds Shift. The keys that were down before the window came are only known after a moment.
static bool IsShiftHeld()
{
    for (int i = 0; i < 15; i++) {
        SDL_PumpEvents();
        if (SDL_GetModState() & SDL_KMOD_SHIFT)
            return true;
        SDL_Delay(10);
    }
    return false;
}

bool Launcher::Run(const std::string& file)
{
    std::error_code error;
    folder = fs::current_path(error);
    complete = FindMissingFile(folder) == NULL;
    bool known = settings.Load();
    if (complete && tas::IsSession())
        return OpenGameWindow() != NULL;
    if (!OpenGameWindow())
        return false;
    if (complete && known && !IsShiftHeld())
        return true;
    FindDiscs();

    SDL_Window* window = GetGameWindow();
    panel = std::make_unique<Panel>(560.0f, 600.0f);
    if (!complete && !file.empty()) // an image or folder that was dropped on the program
        Copy(file);

    while (open && !play) {
        HandleEvents();
        gl.ClearColor(0, 0, 0, 1);
        gl.Clear(GL_COLOR_BUFFER_BIT);
        Draw();
        SDL_GL_SwapWindow(window);
        SDL_Delay(10);
    }

    job.Stop();
    panel.reset();
    SDL_FlushEvents(SDL_EVENT_FIRST, SDL_EVENT_LAST); // so that none of this reaches the game
    if (!play)
        CloseGameWindow();
    return play;
}

bool RunLauncher(const std::string& file)
{
    Launcher launcher;
    return launcher.Run(file);
}
