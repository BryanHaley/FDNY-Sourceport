// The few names of windows.h that the game and the engine use, on top of SDL. It is C too, for the engine.
#pragma once

#ifndef _INC_WINDOWS
#define _INC_WINDOWS // the engine's headers look for it
#define WINVER 0x0A00
#endif

#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

typedef int BOOL;
typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef long LONG;
typedef char CHAR;
typedef short SHORT;
typedef unsigned long ULONG;
typedef float FLOAT;
typedef struct SDL_Window* HWND;
typedef struct HINSTANCE__* HINSTANCE;
typedef struct tagRECT {
    LONG left, top, right, bottom;
} RECT;
typedef struct GUID {
    unsigned char bytes[16];
} GUID;

typedef struct SYSTEMTIME {
    WORD year, month, dayOfWeek, day, hour, minute, second, milliseconds;
} SYSTEMTIME;
typedef union LARGE_INTEGER {
    struct {
        DWORD LowPart;
        LONG HighPart;
    };
    long long QuadPart;
} LARGE_INTEGER;

#define LOBYTE(value) ((BYTE)((DWORD)(value) & 0xff))
#define HIBYTE(value) ((BYTE)((DWORD)(value) >> 8 & 0xff))
#define LOWORD(value) ((WORD)((DWORD)(value) & 0xffff))
#define HIWORD(value) ((WORD)((DWORD)(value) >> 16 & 0xffff))
#define VOID void
#ifndef TRUE
#define TRUE 1
#define FALSE 0
#endif
#ifndef NULL
#define NULL 0
#endif
#define MAX_PATH 260
#define MB_ICONERROR 0x10
#define ERROR_CANNOT_MAKE 82

// Keys, as the messages of a window name them
enum {
    VK_BACK = 0x08, VK_TAB = 0x09, VK_RETURN = 0x0d, VK_SHIFT = 0x10, VK_CONTROL = 0x11, VK_MENU = 0x12, VK_PAUSE = 0x13,
    VK_CAPITAL = 0x14, VK_ESCAPE = 0x1b, VK_SPACE = 0x20, VK_PRIOR = 0x21, VK_NEXT = 0x22, VK_END = 0x23, VK_HOME = 0x24,
    VK_LEFT = 0x25, VK_UP = 0x26, VK_RIGHT = 0x27, VK_DOWN = 0x28, VK_INSERT = 0x2d, VK_DELETE = 0x2e, VK_NUMPAD0 = 0x60,
    VK_MULTIPLY = 0x6a, VK_ADD = 0x6b, VK_SUBTRACT = 0x6d, VK_DECIMAL = 0x6e, VK_DIVIDE = 0x6f, VK_F1 = 0x70, VK_F12 = 0x7b,
    VK_LCONTROL = 0xa2, VK_RCONTROL = 0xa3
};

// Keys by their place on the keyboard, as DirectInput numbers them
enum {
    DIK_1 = 0x02, DIK_2 = 0x03, DIK_3 = 0x04, DIK_W = 0x11, DIK_LCONTROL = 0x1d, DIK_A = 0x1e, DIK_S = 0x1f, DIK_D = 0x20,
    DIK_LSHIFT = 0x2a, DIK_C = 0x2e, DIK_RSHIFT = 0x36, DIK_SPACE = 0x39, DIK_F2 = 0x3c, DIK_F3 = 0x3d, DIK_F4 = 0x3e,
    DIK_F6 = 0x40, DIK_F7 = 0x41, DIK_F8 = 0x42, DIK_F11 = 0x57, DIK_RCONTROL = 0x9d, DIK_UP = 0xc8, DIK_LEFT = 0xcb,
    DIK_RIGHT = 0xcd, DIK_DOWN = 0xd0
};

#ifdef __cplusplus
extern "C" {
#endif
void ShowError(const char* text, const char* title);
short GetAsyncKeyState(int key); // negative while it is down
// The time that really goes by, for the engine's own needs
BOOL QueryPerformanceCounter(LARGE_INTEGER* count);
BOOL QueryPerformanceFrequency(LARGE_INTEGER* perSecond);
void WaitReally(unsigned int milliseconds);
void OutputDebugString(const char* text);
HWND GetForegroundWindow(); // always the game's
BOOL GetClientRect(HWND window, RECT* rect);
BOOL DeleteFile(const char* name);
DWORD GetCurrentDirectory(DWORD size, char* folder);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
#include <algorithm>
using std::max;
using std::min;
#else
#define Sleep WaitReally
#endif
