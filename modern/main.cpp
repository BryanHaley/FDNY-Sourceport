#include "../fdny/Config.h"
#include "../fdny/CrashReport.h"
#include "../fdny/FileTools.h"
#include "../fdny/Movie.h"
#include "../fdny/Random.h"
#include "../fdny/Window.h"
#include "clock.h"
#include "game_window.h"
#include "launcher.h"
#include "tas/tas.h"
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <time.h>
#include <filesystem>

#define SOURCE_FILE "main\\main.cpp"

static void Run()
{
    SetRandomSeed(timeGetTime());
    time_t now;
    time(&now);
    LoadDefaultConfig();
    (GenErr(SOURCE_FILE, 198) << "FDNYFirefighter v2.03 Startup").Commit(LOG_NOTE);
    (GenErr(SOURCE_FILE, 199) << "  Current time is " << ctime(&now)).Commit(LOG_NOTE);
    (GenErr(SOURCE_FILE, 200) << "  Compiled on " << __DATE__ << "\n").Commit(LOG_NOTE);
    MainWindow* window = new MainWindow(NULL, "FDNY Firefighter", true);
    if (!window->Init())
        (GenErr(SOURCE_FILE, 229) << "Failed to initialize main window").Commit(LOG_ERROR);
    if (!developerMode) {
        PlayFullscreenMovie(window->handle, GetFolder(currentFolder) + "Data\\Movies\\ActiValue.avi");
        PlayFullscreenMovie(window->handle, GetFolder(currentFolder) + "Data\\Movies\\Mekada.avi");
        if (!window->active) // closed during a movie
            return;
    }
    window->CreateGame();
    window->CreateSubsystems();
    SaveConfig();
    EverGame* evergame = new EverGame;
    evergame->Run();
    window->RunMessageLoop();
    tas::Close();
    TSoundEngine::Get()->Close();
    delete evergame;
    delete window;
    delete game;
    game = NULL;
    SaveConfig();
}

int main(int argc, char** argv)
{
    // A name on the command line is relative to the folder of the caller
    std::string argument = argc > 1 ? std::filesystem::absolute(argv[1]).string() : "";
    std::error_code error;
    std::filesystem::current_path(SDL_GetBasePath(), error);
    tas::Init(argument);
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        ShowError(SDL_GetError(), "FDNY Firefighter");
        return 1;
    }
    if (!RunLauncher(argument))
        return 0;
    try {
        Run();
    } catch (...) {
        (GenErr(SOURCE_FILE, 279) << "Unknown exception").Commit(LOG_FATAL);
    }
    (GenErr(SOURCE_FILE, 283) << "Game closed.").Commit(LOG_MESSAGE);
    CloseGameWindow();
    SDL_Quit();
    return 0;
}
