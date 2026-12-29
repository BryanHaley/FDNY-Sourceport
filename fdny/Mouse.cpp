#include "Mouse.h"
#include <windows.h>

// How deep calls are written in place, as in the original
#pragma inline_depth(0)

static int buttons;
static int mouseX, mouseY;
static MouseButtonHandler buttonHandler;
static HHOOK hook;
static int captures;

static inline void ReportButton(int button, bool pressed)
{
    buttonHandler((pressed ? MOUSE_PRESSED : 0) | button);
}

void ReleaseMouse()
{
    if (captures > 0)
        captures--;
    if (hook && captures == 0) {
        UnhookWindowsHookEx(hook);
        hook = NULL;
        ClipCursor(NULL);
    }
}

void WINAPI ClipCursorTo(int left, int top, int right, int bottom)
{
    RECT area;
    area.left = left;
    area.top = top;
    area.right = right;
    area.bottom = bottom;
    ClipCursor(&area);
}

int GetMouseButtons()
{
    return buttons;
}

BOOL WINAPI MoveCursorTo(int x, int y)
{
    return SetCursorPos(x, y);
}

int GetMouseX()
{
    return mouseX;
}

int GetMouseY()
{
    return mouseY;
}

void WINAPI SetMouseButtonHandler(MouseButtonHandler handler)
{
    buttonHandler = handler;
}

MouseButtonHandler GetMouseButtonHandler()
{
    return buttonHandler;
}

LRESULT CALLBACK MouseHook(int code, WPARAM message, LPARAM data)
{
    if (code < 0)
        return CallNextHookEx(hook, code, message, data);
    MOUSEHOOKSTRUCT* mouse = (MOUSEHOOKSTRUCT*)data;
    mouseX = mouse->pt.x;
    mouseY = mouse->pt.y;
    switch (message) {
    case WM_LBUTTONDOWN:
        buttons |= MOUSE_LEFT;
        break;
    case WM_LBUTTONUP:
        buttons &= 0xffffff & ~MOUSE_LEFT;
        break;
    case WM_MBUTTONDOWN:
        buttons |= MOUSE_MIDDLE;
        break;
    case WM_MBUTTONUP:
        buttons &= 0xffffff & ~MOUSE_MIDDLE;
        break;
    case WM_RBUTTONDOWN:
        buttons |= MOUSE_RIGHT;
        break;
    case WM_RBUTTONUP:
        buttons &= 0xffffff & ~MOUSE_RIGHT;
        break;
    }
    if (buttonHandler) {
        switch (message) {
        case WM_LBUTTONDOWN:
            ReportButton(MOUSE_LEFT, true);
            break;
        case WM_LBUTTONUP:
            ReportButton(MOUSE_LEFT, false);
            break;
        }
        switch (message) {
        case WM_MBUTTONDOWN:
            ReportButton(MOUSE_MIDDLE, true);
            break;
        case WM_MBUTTONUP:
            ReportButton(MOUSE_MIDDLE, false);
            break;
        }
        switch (message) {
        case WM_RBUTTONDOWN:
            ReportButton(MOUSE_RIGHT, true);
            break;
        case WM_RBUTTONUP:
            ReportButton(MOUSE_RIGHT, false);
            break;
        }
    }
    return TRUE;
}

MouseCapture::MouseCapture()
{
    captures++;
    if (hook == NULL && captures <= 1)
        hook = SetWindowsHookEx(WH_MOUSE, MouseHook, NULL, GetCurrentThreadId());
}
