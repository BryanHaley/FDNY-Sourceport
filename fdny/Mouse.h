#pragma once
#include "PtrArray.h"
#include <windows.h>

enum { MOUSE_LEFT = 1, MOUSE_RIGHT = 2, MOUSE_MIDDLE = 4, MOUSE_PRESSED = 0x80 };

// Watches the mouse for as long as it exists
class MouseCapture {
public:
    MouseCapture();
};
void ReleaseMouse();

typedef void (*MouseButtonHandler)(int button);

void WINAPI ClipCursorTo(int left, int right, int top, int bottom);
BOOL WINAPI MoveCursorTo(int x, int y);
int GetMouseX();
int GetMouseY();
int GetMouseButtons();
void WINAPI SetMouseButtonHandler(MouseButtonHandler handler);
MouseButtonHandler GetMouseButtonHandler();
