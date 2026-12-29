#include "Config.h"
#include "CrashReport.h"
#include "DiscCheck.h"
#include "FileTools.h"
#include "Movie.h"
#include "Random.h"
#include "Window.h"
#include <windows.h>
#include <ddraw.h>
#include <mmsystem.h>
#include <time.h>
#ifdef FDNY_MODERN
#include "../modern/launcher.h"
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "main\\main.cpp"
#define MUTEX_NAME "FDNYFirefighterAmericanHero"

static HANDLE instanceMutex;
static bool willRelease;

void ReleaseInstanceMutex()
{
    if (instanceMutex) {
        ReleaseMutex(instanceMutex);
        instanceMutex = NULL;
    }
}
void SetSymbolSearchPath(const char* path);

void SetSymbolSearchPath(const String& path)
{
    SetSymbolSearchPath(path.Text());
}

static void CheckDirectX(HRESULT result, const char* what, const char* file, int line)
{
    if (result >= 0)
        return;
    if (what)
        (GenErr(file, line) << "DirectX failure: \"" << what << "\" (" << result << ")").Commit(LOG_ERROR);
    else
        (GenErr(file, line) << "DirectX error #" << result).Commit(LOG_ERROR);
}

// Makes the desktop's surface visible, for movies
void ShowGdiSurface(geEngine* engine)
{
    geNativeCommand command = { 0 };
    command.Size = sizeof(command);
    command.Command = GE_NATIVE_GET_FRONT_BUFFER;
    if (!geEngine_NativeCommand(engine, &command))
        (GenErr(SOURCE_FILE, 88) << "Error executing native command").Commit(LOG_FATAL);
    if (command.Known && command.Surface) {
        ComPtr<IDirectDrawSurface7> surface;
        ComPtr<IUnknown> unknown;
        unknown.item = (IUnknown*)command.Surface;
        ComPtr<IDirectDraw7> ddraw;
        CheckDirectX(unknown->QueryInterface(IID_IDirectDrawSurface7, (void**)&surface), NULL, SOURCE_FILE, 99);
        unknown.Release();
        CheckDirectX(surface->GetDDInterface((void**)&unknown), NULL, SOURCE_FILE, 103);
        CheckDirectX(unknown->QueryInterface(IID_IDirectDraw7, (void**)&ddraw), NULL, SOURCE_FILE, 104);
        ddraw->FlipToGDISurface();
    }
}

bool IsOnlyInstance(const String& name)
{
    if (instanceMutex)
        return true;
    HANDLE other = OpenMutex(SYNCHRONIZE, FALSE, name.Text());
    if (other) {
        ReleaseMutex(other);
        return false;
    }
    instanceMutex = CreateMutex(NULL, TRUE, name.Text());
    if (instanceMutex == NULL)
        (GenErr(SOURCE_FILE, 133) << "CreateMutex failed").Commit(LOG_ERROR);
    if (!willRelease) {
        atexit(ReleaseInstanceMutex);
        willRelease = true;
    }
    return true;
}

static String WithoutSlash(String path)
{
    while (!path.IsEmpty() && (path[path.Length() - 1] == '\\' || path[path.Length() - 1] == '/'))
        path.EraseBack(1);
    return path;
}

int WINAPI WinMain(HINSTANCE instance, HINSTANCE previous, LPSTR commandLine, int show)
{
#ifdef FDNY_MODERN
    tas::Init(__argc, __argv);
#else
    if (!IsOnlyInstance(MUTEX_NAME))
        return 0;
#endif
    CoInitialize(NULL);
    if (!SetCurrentDirectory(GetFolder(programFolder).Text())) {
        MessageBox(GetDesktopWindow(), "Invalid working directory", "Error", MB_ICONERROR);
        return 1;
    }
#ifdef FDNY_MODERN
    if (!RunLauncher(instance))
        return 0;
#endif
    SetRandomSeed(timeGetTime());
    time_t now;
    time(&now);
    LoadDefaultConfig();
    (GenErr(SOURCE_FILE, 198) << "FDNYFirefighter v2.03 Startup").Commit(LOG_NOTE);
    (GenErr(SOURCE_FILE, 199) << "  Current time is " << ctime(&now)).Commit(LOG_NOTE);
    (GenErr(SOURCE_FILE, 200) << "  Compiled on " << __DATE__ << "\n").Commit(LOG_NOTE);
    SetSymbolSearchPath((WithoutSlash(GetFolder(currentFolder)) + ";" + WithoutSlash(GetFolder(systemFolder))).Text());
    try {
        SetEnvironmentVariable("FX_GLIDE_NO_SPLASH", "1");
        while (!CheckGameCD()) {
            if (MessageBox(GetDesktopWindow(), "Please insert the FDNY Firefighter CD", "FDNY Firefighter: American Hero",
                    MB_OKCANCEL | MB_ICONINFORMATION) != IDOK)
                return 0;
            Sleep(900);
        }
        while (ShowCursor(FALSE) > 0)
            ;
        MainWindow* window = new MainWindow(instance, "FDNY Firefighter", true);
        if (!window->Init())
            (GenErr(SOURCE_FILE, 229) << "Failed to initialize main window").Commit(LOG_ERROR);
        SetCursor(LoadCursor(instance, MAKEINTRESOURCE(104)));
        if (!developerMode) {
            HWND foreground = GetForegroundWindow();
            ShowGdiSurface(window->engine);
            PlayFullscreenMovie(foreground, GetFolder(currentFolder) + "Data\\Movies\\ActiValue.avi");
            PlayFullscreenMovie(foreground, GetFolder(currentFolder) + "Data\\Movies\\Mekada.avi");
#ifdef FDNY_MODERN
            if (!IsWindow(window->handle)) // closed during a movie
                return 0;
#endif
        }
        window->CreateGame();
        window->CreateSubsystems();
        SaveConfig();
        EverGame* evergame = new EverGame;
        evergame->Run();
        window->RunMessageLoop();
#ifdef FDNY_MODERN
        tas::Close();
#endif
        TSoundEngine::Get()->Close();
        delete evergame;
        delete window;
        delete game;
        game = NULL;
        SaveConfig();
    } catch (...) {
        (GenErr(SOURCE_FILE, 279) << "Unknown exception").Commit(LOG_FATAL);
    }
    (GenErr(SOURCE_FILE, 283) << "Game closed.").Commit(LOG_MESSAGE);
    CoUninitialize();
    return 0;
}
