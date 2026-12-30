#include "platform.h"
#include "game_window.h"
#include "input.h"
#include "tas/tas.h"
#include <SDL3/SDL.h>

void ShowError(const char* text, const char* title)
{
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, title, text, NULL);
}

short GetAsyncKeyState(int key)
{
    // The game asks this when a key is typed. A recorded run can't say it, so there none are held.
    return !tas::IsActive() && devices::IsDown(key) ? (short)0x8000 : 0;
}

BOOL QueryPerformanceCounter(LARGE_INTEGER* count)
{
    count->QuadPart = (long long)SDL_GetPerformanceCounter();
    return TRUE;
}

BOOL QueryPerformanceFrequency(LARGE_INTEGER* perSecond)
{
    perSecond->QuadPart = (long long)SDL_GetPerformanceFrequency();
    return TRUE;
}

void OutputDebugString(const char* text)
{
    SDL_LogDebug(SDL_LOG_CATEGORY_APPLICATION, "%s", text);
}

HWND GetForegroundWindow()
{
    return GetGameWindow();
}

BOOL GetClientRect(HWND window, RECT* rect)
{
    *rect = {};
    int width, height;
    if (!SDL_GetWindowSizeInPixels(window, &width, &height))
        return FALSE;
    rect->right = width;
    rect->bottom = height;
    return TRUE;
}

BOOL DeleteFile(const char* name)
{
    return remove(name) == 0;
}

DWORD GetCurrentDirectory(DWORD size, char* folder)
{
    char* found = SDL_GetCurrentDirectory();
    DWORD length = (DWORD)SDL_strlcpy(folder, found ? found : "", size);
    // As Windows has it, without the slash
    if (length > 1 && length < size && (folder[length - 1] == '\\' || folder[length - 1] == '/'))
        folder[--length] = 0;
    SDL_free(found);
    return length;
}

void WaitReally(unsigned int milliseconds)
{
    SDL_Delay(milliseconds);
}
