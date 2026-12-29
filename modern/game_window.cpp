#include "game_window.h"
#include "video_settings.h"

static const int GAME_WIDTH = 640, GAME_HEIGHT = 480;

static const DWORD WINDOW_STYLE = WS_OVERLAPPEDWINDOW | WS_VISIBLE;

static RECT GetWorkArea()
{
    RECT work;
    SystemParametersInfo(SPI_GETWORKAREA, 0, &work, 0);
    return work;
}

SIZE GetPictureSize(bool sharp)
{
    SIZE size = { GAME_WIDTH, GAME_HEIGHT };
    if (sharp) {
        RECT work = GetWorkArea(), frame = { 0, 0, 0, 0 };
        AdjustWindowRect(&frame, WINDOW_STYLE, FALSE);
        int width = work.right - work.left - (frame.right - frame.left), height = work.bottom - work.top - (frame.bottom - frame.top);
        // In whole steps of 64 by 48, so that nothing is uneven
        int steps = min(width / 64, height / 48) * 9 / 10;
        size.cx = max(steps * 64, GAME_WIDTH);
        size.cy = max(steps * 48, GAME_HEIGHT);
    }
    return size;
}

void ArrangeWindow(HWND window)
{
    VideoSettings video;
    video.Load();
    if (video.fullScreen)
        return;
    SIZE size = GetPictureSize(video.sharp);
    RECT work = GetWorkArea(), place = { 0, 0, size.cx, size.cy };
    AdjustWindowRect(&place, WINDOW_STYLE, FALSE);
    int width = place.right - place.left, height = place.bottom - place.top;
    SetWindowLong(window, GWL_STYLE, WINDOW_STYLE);
    SetWindowPos(window, HWND_NOTOPMOST, (work.left + work.right - width) / 2, (work.top + work.bottom - height) / 2, width, height,
        SWP_FRAMECHANGED);
}

RECT GetMovieArea(HWND window)
{
    RECT area;
    GetClientRect(window, &area);
    int width = min(area.right, area.bottom * GAME_WIDTH / GAME_HEIGHT);
    int height = width * GAME_HEIGHT / GAME_WIDTH;
    int left = (area.right - width) / 2, top = (area.bottom - height) / 2;
    RECT inside = { left, top, left + width, top + height };
    return inside;
}

void HoldCursor()
{
    HWND window = GetForegroundWindow();
    if (!window || IsAnotherProgramInFront())
        return;
    RECT area;
    GetClientRect(window, &area);
    POINT middle = { area.right / 2, area.bottom / 2 };
    ClientToScreen(window, &middle);
    SetCursorPos(middle.x, middle.y);
}

bool IsAnotherProgramInFront()
{
    HWND front = GetForegroundWindow();
    DWORD process = 0;
    if (front)
        GetWindowThreadProcessId(front, &process);
    return process && process != GetCurrentProcessId();
}
