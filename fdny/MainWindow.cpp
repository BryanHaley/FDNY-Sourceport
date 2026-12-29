#include "Config.h"
#include "CrashReport.h"
#include "DisplayModes.h"
#include "Movie.h"
#include "Window.h"

#ifdef FDNY_MODERN
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "ROC\\Engine\\engine.cpp"
#define WM_QUEUED_UPDATE (WM_USER + 1)
#define WM_QUEUED_RENDER (WM_USER + 2)
#define WM_MOVIE_EVENT (WM_APP + 1)
#define ICON_GAME 106

MainWindow* mainWindow;
bool appRunning;

MainWindow::MainWindow(HINSTANCE instance, char* name, int size)
{
    this->name = name;
    this->size = size;
    switch (size) {
    case SIZE_LARGE:
        width = 640;
        height = 480;
        break;
    case SIZE_SMALL:
        width = 320;
        height = 240;
        break;
    }
    this->instance = instance;
    mainWindow = this;
    updateQueued = false;
    renderQueued = false;
    left = 100;
    top = 50;
    game = NULL;
    engine = NULL;
    mouseX = -1;
    mouseY = -1;
    width = 640;
    height = 480;
    lastButton = 0;
    lastAction = 0;
    console = NULL;
}

void MainWindow::SetActive(bool active)
{
    bool& running = this->active;
    running = active;
    if (engine)
        geEngine_Activate(engine, this->active);
    if (game) {
        if (this->active)
            game->OnActivate();
        else
            game->OnDeactivate();
    }
}

#ifndef FDNY_MODERN // see modern/window.cpp
void MainWindow::Close()
{
    PostMessage(handle, WM_CLOSE, 0, 0);
}
#endif

void MainWindow::SetMousePosition(int x, int y)
{
    lastMouseX = mouseX;
    lastMouseY = mouseY;
    mouseX = x;
    mouseY = y;
}

bool MainWindow::SetGame(RootWindow* game)
{
    this->game = game;
    return true;
}

void MainWindow::Update()
{
#ifdef FDNY_MODERN
    if (!tas::BeginStep())
        return;
#endif
    if (game)
        game->Update();
#ifdef FDNY_MODERN
    tas::EndStep();
#endif
}

void MainWindow::Render()
{
#ifdef FDNY_MODERN
    if (!tas::ShouldDraw())
        return;
#endif
    if (game)
        game->RenderFrame();
}

void MainWindow::OnKeyDown(int key)
{
    bool control = GetAsyncKeyState(VK_LCONTROL) || GetAsyncKeyState(VK_RCONTROL);
    bool alt = GetAsyncKeyState(VK_MENU) != 0;
    if (console)
        console->OnKeyDown(key, control, alt);
    if (!console || !console->mode) {
        if (game)
            game->HandleKeyDown(0, key);
    }
}

void MainWindow::OnKeyUp(int key)
{
    if (!console || !console->mode) {
        if (game)
            game->HandleKeyUp(0, key);
    }
}

void MainWindow::OnChar(int key)
{
    bool control = GetAsyncKeyState(VK_LCONTROL) || GetAsyncKeyState(VK_RCONTROL);
    bool alt = GetAsyncKeyState(VK_MENU) != 0;
    if (console)
        console->OnChar(key, control, alt);
}

#ifndef FDNY_MODERN // see modern/window.cpp
void MainWindow::OnMouse(int message, int x, int y)
{
    if (!game)
        return;
    switch (message) {
    case WM_MOUSEMOVE:
        if (lastMouseX == -1)
            lastMouseX = x;
        if (lastMouseY == -1)
            lastMouseY = y;
        game->HandleMove(x, y, lastAction, lastButton, x - lastMouseX, y - lastMouseY);
        break;
    case WM_RBUTTONDOWN:
        lastAction = MOUSE_DOWN;
        lastButton = BUTTON_RIGHT;
        game->HandleButton(x, y, lastAction, lastButton);
        break;
    case WM_LBUTTONDOWN:
        lastAction = MOUSE_DOWN;
        lastButton = BUTTON_LEFT;
        game->HandleButton(x, y, lastAction, lastButton);
        break;
    case WM_MBUTTONDOWN:
        lastAction = MOUSE_DOWN;
        lastButton = BUTTON_MIDDLE;
        game->HandleButton(x, y, lastAction, lastButton);
        break;
    case WM_LBUTTONUP:
        lastButton = BUTTON_LEFT;
        lastAction = MOUSE_UP;
        game->HandleButton(x, y, lastAction, lastButton);
        break;
    case WM_MBUTTONUP:
        lastButton = BUTTON_MIDDLE;
        lastAction = MOUSE_UP;
        game->HandleButton(x, y, lastAction, lastButton);
        break;
    case WM_RBUTTONUP:
        lastAction = MOUSE_UP;
        lastButton = BUTTON_RIGHT;
        game->HandleButton(x, y, lastAction, lastButton);
        break;
    }
}
#endif

void MainWindow::DestroyEngine()
{
    if (engine) {
        geEngine_ShutdownDriver(engine);
        geEngine_Free(engine);
        engine = NULL;
    }
}

void MainWindow::CreateGame()
{
    new GameCtx;
}

void MainWindow::CreateSubsystems()
{
    ::game->render = new ROCRender("");
    ::game->controls = new GameControls(mainWindow->handle);
    if (developerMode)
        console = new Console(640, 460);
}

#ifndef FDNY_MODERN // see modern/window.cpp
DWORD WINAPI UpdateThread(void* unused)
{
    while (!appRunning)
        ;
    do {
        if (mainWindow->game)
            mainWindow->game->Update();
    } while (appRunning);
    return 0;
}

BOOL CALLBACK AcceptAll(HWND window, UINT message, WPARAM wide, LPARAM data)
{
    return TRUE;
}

void MainWindow::RunMessageLoop()
{
    MSG message;
    active = true;
    appRunning = true;
    while (active) {
        if (PeekMessage(&message, NULL, 0, 0, PM_NOREMOVE)) {
            if (GetMessage(&message, NULL, 0, 0)) {
                if (message.message == WM_ACTIVATEAPP && !message.wParam) {
                    (GenErr(SOURCE_FILE, 98) << "Application lost focus").Commit(LOG_NOTE);
                    gameClock.GetTimer()->Pause();
                    geEngine_Activate(engine, FALSE);
                    for (;;) {
                        if (!GetMessage(&message, NULL, 0, 0)) {
                            Sleep(500);
                            continue;
                        }
                        TranslateMessage(&message);
                        DispatchMessage(&message);
                        if (message.message == WM_ACTIVATEAPP && message.wParam)
                            break;
                    }
                    (GenErr(SOURCE_FILE, 114) << "Application regained focus").Commit(LOG_NOTE);
                    gameClock.GetTimer()->Resume();
                    geEngine_Activate(engine, TRUE);
                }
                TranslateMessage(&message);
                DispatchMessage(&message);
            }
        } else {
            Update();
            Render();
        }
    }
}

void MainWindow::PumpOneFrame()
{
    MSG message;
    appRunning = true;
    if (PeekMessage(&message, NULL, 0, 0, PM_NOREMOVE)) {
        if (GetMessage(&message, NULL, 0, 0)) {
            TranslateMessage(&message);
            DispatchMessage(&message);
        }
    } else {
        Update();
        Render();
    }
}

LRESULT CALLBACK MainWindow::WndProc(HWND window, UINT message, WPARAM wide, LPARAM data)
{
    int x, y;
    switch (message) {
    case WM_DESTROY:
        mainWindow->active = false;
        break;
    case WM_KEYDOWN:
        mainWindow->OnKeyDown(wide);
        if (developerMode && wide == VK_F12)
            mainWindow->Close();
        if (Movie_IsPlaying())
            Movie_RequestStop();
        break;
    case WM_KEYUP:
        mainWindow->OnKeyUp(wide);
        break;
    case WM_CHAR:
        mainWindow->OnChar(wide);
        break;
    case WM_MOUSEMOVE:
    case WM_LBUTTONDOWN:
    case WM_LBUTTONUP:
    case WM_RBUTTONDOWN:
    case WM_RBUTTONUP:
    case WM_MBUTTONDOWN:
    case WM_MBUTTONUP:
        x = LOWORD(data);
        y = HIWORD(data);
        mainWindow->SetMousePosition(x, y);
        mainWindow->OnMouse(message, x, y);
        return 0;
    case WM_QUEUED_UPDATE:
        mainWindow->Update();
        mainWindow->updateQueued = false;
        break;
    case WM_QUEUED_RENDER:
        mainWindow->Render();
        mainWindow->renderQueued = false;
        break;
    case WM_MOVIE_EVENT:
        Movie_DrainCompletionEvents();
        break;
    }
    return DefWindowProc(window, message, wide, data);
}
#endif

MainWindow::~MainWindow()
{
    DestroyEngine();
    delete console;
    if (::game)
        delete ::game->controls;
}

#ifndef FDNY_MODERN // see modern/window.cpp
bool MainWindow::Init()
{
    WNDCLASS windowClass;
    windowClass.style = CS_DBLCLKS;
    windowClass.lpfnWndProc = WndProc;
    windowClass.cbClsExtra = 0;
    windowClass.cbWndExtra = 0;
    windowClass.hInstance = instance;
    windowClass.hCursor = LoadCursor(NULL, IDC_ARROW);
    windowClass.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    windowClass.lpszMenuName = NULL;
    windowClass.lpszClassName = name;
    windowClass.hIcon = LoadIcon(instance, MAKEINTRESOURCE(ICON_GAME));
    if (!RegisterClass(&windowClass))
        return false;

    RECT area = { 0, 0, width, height };
    AdjustWindowRect(&area, WS_POPUP, FALSE);
    width = area.right - area.left;
    height = area.bottom - area.top;
    handle = CreateWindowEx(WS_EX_APPWINDOW, name, name, WS_POPUP, left, top, width, height, NULL, NULL, instance, NULL);
    if (!handle)
        return false;

    engine = geEngine_CreateWithVersion(handle, name, ".\\Drivers\\", 0x10003);
    if (developerMode)
        geEngine_EnableAppLog(engine, EngineError);
    geEngine_EnableFrameRateCounter(engine, FALSE);
    geEngine_SetFogEnable(engine, TRUE, 0.0f, 0.0f, 0.0f, 0.0f, 10000.0f);
    displayModes.EnumerateDrivers(engine);

    mode = NULL;
    ShowCursor(TRUE);
    if (developerMode && GetAsyncKeyState(VK_LCONTROL) & 0x8000) {
        mode = displayModes.PickModeViaDialog(instance, handle);
    } else {
        if (videoMode.Length() && videoDriver.Length())
            mode = displayModes.FindModeByNames(videoDriver, videoMode);
        if (!mode) {
            if (developerMode)
                mode = displayModes.PickModeViaDialog(instance, handle);
            else
                mode = displayModes.AutoPickDefaultMode();
        }
    }
    ShowCursor(FALSE);
    if (!mode) {
        DestroyEngine();
        return false;
    }
    videoDriver = mode->driver->name;
    videoMode = mode->name;
    currentMode = mode;
    if (!currentMode) {
        DestroyEngine();
        return false;
    }
    geEngine_SetDriverAndMode(engine, currentMode->driver->driver, currentMode->mode);
    ShowWindow(handle, SW_SHOW);
    int32 modeWidth, modeHeight;
    geDriver_ModeGetWidthHeight(mode->mode, &modeWidth, &modeHeight);
    geEngine_SetGamma(engine, 1.0f);
    geEngine_Activate(engine, TRUE);
    width = modeWidth;
    height = modeHeight;
    if (width < 10) {
        width = 640;
        height = 480;
    }
    return true;
}
#endif

void MainWindow::GetSize(int* width, int* height)
{
    *width = this->width;
    *height = this->height;
}
