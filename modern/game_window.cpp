#include "game_window.h"
#include "platform.h"
#include "settings.h"
#include "tas/tas.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GlFunctions.h"
#include <SDL3/SDL.h>
#include <algorithm>

static const int SMALLEST_WIDTH = 640, SMALLEST_HEIGHT = 480;
static const char TITLE[] = "FDNY Firefighter: American Hero";

static SDL_Window* window;
static SDL_GLContext context;

// Four fifths of the screen, in the shape of the original
static SDL_Point GetUsualSize()
{
    SDL_Rect area = {0, 0, 1280, 960};
    SDL_GetDisplayUsableBounds(window ? SDL_GetDisplayForWindow(window) : SDL_GetPrimaryDisplay(), &area);
    int height = std::max(std::min(area.h * 4 / 5, area.w * 4 / 5 * 3 / 4), SMALLEST_HEIGHT);
    return {height * 4 / 3, height};
}

SDL_Window* OpenGameWindow()
{
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 0); // the engine's driver draws into a picture of its own
    SDL_Point size = GetUsualSize();
    SDL_WindowFlags flags = SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY | SDL_WINDOW_HIDDEN;
    window = SDL_CreateWindow(TITLE, size.x, size.y, flags);
    context = window ? SDL_GL_CreateContext(window) : NULL;
    if (!context || !LoadGlFunctions()) {
        ShowError("The game needs a graphics card with OpenGL 3.3. A newer driver may help.", TITLE);
        CloseGameWindow();
        return NULL;
    }
    SDL_SetWindowMinimumSize(window, SMALLEST_WIDTH, SMALLEST_HEIGHT);
    ApplySettings();
    if (!tas::IsHidden()) {
        SDL_ShowWindow(window);
        SDL_RaiseWindow(window);
    }
    return window;
}

SDL_Window* GetGameWindow()
{
    return window;
}

void CloseGameWindow()
{
    if (context)
        SDL_GL_DestroyContext(context);
    if (window)
        SDL_DestroyWindow(window);
    context = NULL;
    window = NULL;
}

void ApplySettings()
{
    SDL_SetHint(SDL_HINT_MOUSE_RELATIVE_SYSTEM_SCALE, settings.rawMouse ? "0" : "1");
    SDL_GL_SetSwapInterval(settings.vsync ? 1 : 0);
    if (tas::IsHidden())
        return;
    if (settings.screen == Settings::Windowed) {
        SDL_Point usual = GetUsualSize();
        SDL_SetWindowFullscreen(window, false);
        SDL_SetWindowSize(window, settings.windowWidth ? settings.windowWidth : usual.x, settings.windowHeight ? settings.windowHeight : usual.y);
    } else {
        // Without a mode it is a window without a border, as large as the screen
        SDL_DisplayID display = SDL_GetDisplayForWindow(window);
        SDL_DisplayMode chosen;
        const SDL_DisplayMode* mode = NULL;
        if (settings.screen == Settings::FullScreen) {
            mode = SDL_GetDesktopDisplayMode(display);
            if (settings.fullWidth && SDL_GetClosestFullscreenDisplayMode(display, settings.fullWidth, settings.fullHeight, 0, true, &chosen))
                mode = &chosen;
        }
        SDL_SetWindowFullscreenMode(window, mode);
        SDL_SetWindowFullscreen(window, true);
    }
}

bool HandleWindowEvent(const SDL_Event& event)
{
    static Settings::Screen lastFullScreen = Settings::Borderless;
    switch (event.type) {
    case SDL_EVENT_KEY_DOWN:
        if (event.key.scancode != SDL_SCANCODE_RETURN || !(event.key.mod & SDL_KMOD_ALT))
            return false;
        if (event.key.repeat)
            return true;
        if (settings.screen != Settings::Windowed)
            lastFullScreen = settings.screen;
        settings.screen = settings.screen == Settings::Windowed ? lastFullScreen : Settings::Windowed;
        ApplySettings();
        settings.Save();
        return true;
    case SDL_EVENT_WINDOW_RESIZED:
        if (settings.screen == Settings::Windowed && !(SDL_GetWindowFlags(window) & (SDL_WINDOW_FULLSCREEN | SDL_WINDOW_MAXIMIZED))) {
            settings.windowWidth = event.window.data1;
            settings.windowHeight = event.window.data2;
        }
        return true;
    }
    return false;
}

void HoldMouse(bool hold)
{
    if (!tas::IsHidden())
        SDL_SetWindowRelativeMouseMode(window, hold);
}

SDL_Rect FitIntoWindow(int width, int height)
{
    SDL_Rect area = {};
    SDL_GetWindowSizeInPixels(window, &area.w, &area.h);
    int w = std::min(area.w, area.h * width / height), h = std::min(area.h, area.w * height / width);
    return {(area.w - w) / 2, (area.h - h) / 2, w, h};
}
