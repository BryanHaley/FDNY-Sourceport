// The game's window: SDL's events in place of Windows' messages
#include "../fdny/Config.h"
#include "../fdny/CrashReport.h"
#include "../fdny/DisplayModes.h"
#include "../fdny/Movie.h"
#include "../fdny/Window.h"
#include "game_window.h"
#include "input.h"
#include "panel.h"
#include "tas/tas.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GL33DrvGame.h"
#include <SDL3/SDL.h>

#define SOURCE_FILE "ROC\\Engine\\engine.cpp"

static int ShouldPresent()
{
    return tas::ShouldPresent();
}

void MainWindow::Close()
{
    SDL_Event event = {SDL_EVENT_QUIT};
    SDL_PushEvent(&event);
}

static void SendChar(int c)
{
    if (tas::FilterKey(tas::Key::Char, c, false))
        mainWindow->OnChar(c);
}

static void OnKey(const SDL_Event& event)
{
    int key = devices::GetKey(event);
    if (!key || key == VK_MENU || event.key.mod & SDL_KMOD_ALT)
        return;
    if (!event.key.down) {
        if (tas::FilterKey(tas::Key::Up, key, false))
            mainWindow->OnKeyUp(key);
        return;
    }
    if (tas::FilterKey(tas::Key::Down, key, event.key.repeat)) {
        mainWindow->OnKeyDown(key);
        if (developerMode && key == VK_F12)
            mainWindow->Close();
    }
    // These have characters too, but aren't text for SDL
    if (key == VK_BACK || key == VK_TAB || key == VK_RETURN || key == VK_ESCAPE)
        SendChar(key);
    else if (event.key.mod & SDL_KMOD_CTRL && key >= 'A' && key <= 'Z')
        SendChar(key - 'A' + 1);
}

static void OnText(const char* text)
{
    while (Uint32 c = SDL_StepUTF8(&text, NULL)) {
        if (c >= ' ' && c < 256) // the game's fonts have no others
            SendChar(c);
    }
}

void MainWindow::PumpEvents()
{
    SDL_Event event;
    while (active && SDL_PollEvent(&event)) {
        if (HandleWindowEvent(event))
            continue;
        devices::OnEvent(event);
        switch (event.type) {
        case SDL_EVENT_QUIT:
        case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
            active = false;
            break;
        case SDL_EVENT_KEY_DOWN:
        case SDL_EVENT_KEY_UP:
            if (event.key.scancode != SDL_SCANCODE_F10)
                OnKey(event);
            else if (event.key.down && !event.key.repeat)
                settings_panel::Run();
            break;
        case SDL_EVENT_TEXT_INPUT:
            OnText(event.text.text);
            break;
        case SDL_EVENT_WINDOW_FOCUS_LOST:
            devices::Clear();
            if (!tas::IsActive())
                WaitForFocus();
            break;
        }
    }
}

// The game stands still while the player uses another program
void MainWindow::WaitForFocus()
{
    (GenErr(SOURCE_FILE, 98) << "Application lost focus").Commit(LOG_NOTE);
    gameClock.GetTimer()->Pause();
    geEngine_Activate(engine, FALSE);
    SDL_Event event;
    while (active && SDL_WaitEvent(&event)) {
        if (event.type == SDL_EVENT_QUIT || event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED)
            active = false;
        if (event.type == SDL_EVENT_WINDOW_FOCUS_GAINED)
            break;
    }
    (GenErr(SOURCE_FILE, 114) << "Application regained focus").Commit(LOG_NOTE);
    gameClock.GetTimer()->Resume();
    geEngine_Activate(engine, TRUE);
}

void MainWindow::RunMessageLoop()
{
    active = true;
    appRunning = true;
    while (active) {
        PumpEvents();
        if (!active)
            break;
        Update();
        Render();
    }
}

void MainWindow::PumpOneFrame()
{
    appRunning = true;
    PumpEvents();
    Update();
    Render();
}

bool MainWindow::Init()
{
    handle = GetGameWindow();
    GL33Drv_SetPresentHook(ShouldPresent);
    engine = geEngine_CreateWithVersion(handle, name, ".\\Drivers\\", 0x10003);
    if (!engine)
        return false;
    if (developerMode)
        geEngine_EnableAppLog(engine, EngineError);
    geEngine_EnableFrameRateCounter(engine, FALSE);
    geEngine_SetFogEnable(engine, TRUE, 0.0f, 0.0f, 0.0f, 0.0f, 10000.0f);
    displayModes.EnumerateDrivers(engine);
    mode = displayModes.count ? displayModes[0]->FindModeByName("1024x768") : NULL;
    currentMode = mode;
    if (!mode || !geEngine_SetDriverAndMode(engine, mode->driver->driver, mode->mode)) {
        DestroyEngine();
        return false;
    }
    videoDriver = mode->driver->name;
    videoMode = mode->name;
    geEngine_SetGamma(engine, 1.0f);
    geEngine_Activate(engine, TRUE);
    width = mode->width;
    height = mode->height;
    active = true;
    HoldMouse(true);
    SDL_StartTextInput(handle);
    return true;
}
