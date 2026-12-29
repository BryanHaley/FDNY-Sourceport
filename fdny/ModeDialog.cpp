#include "DisplayModes.h"
#include <stdio.h>

#define DIALOG_MODES 101
#define LIST_MODES 1000

struct DriverMode {
    geDriver* driver;
    geDriver_Mode* mode;
};

static int modeCount;
static DriverMode modes[255];
static geDriver_Mode* pickedMode;
static geDriver* pickedDriver;

int ListModes(geDriver_System* system)
{
    short count = 0;
    geDriver* driver = geDriver_SystemGetNextDriver(system, NULL);
    while (driver) {
        geDriver_Mode* mode;
        for (mode = geDriver_GetNextMode(driver, NULL); mode; mode = geDriver_GetNextMode(driver, mode)) {
            modes[count].driver = driver;
            modes[count].mode = mode;
            count++;
        }
        driver = geDriver_SystemGetNextDriver(system, driver);
        if (count >= 255)
            break;
    }
    modeCount = count;
    return modeCount;
}

BOOL CALLBACK ModeDialogProc(HWND dialog, UINT message, WPARAM wide, LPARAM data)
{
    switch (message) {
    case WM_INITDIALOG: {
        HWND list = GetDlgItem(dialog, LIST_MODES);
        HDC context = GetDC(list);
        for (int i = 0; i < modeCount; i++) {
            const char *driverName, *modeName;
            char text[256];
            geDriver_GetName(modes[i].driver, &driverName);
            geDriver_ModeGetName(modes[i].mode, &modeName);
            sprintf(text, "%02i %s %s", i + 1, driverName, modeName);
            SendDlgItemMessage(dialog, LIST_MODES, LB_ADDSTRING, 0, (LPARAM)text);
        }
        SendDlgItemMessage(dialog, LIST_MODES, LB_SETCURSEL, 0, 0);
        ReleaseDC(list, context);
        return TRUE;
    }
    case WM_COMMAND:
        if (LOWORD(wide) == IDOK) {
            int index = SendDlgItemMessage(dialog, LIST_MODES, LB_GETCURSEL, 0, 0);
            if (modeCount > 0) {
                pickedDriver = modes[index].driver;
                pickedMode = modes[index].mode;
            }
            EndDialog(dialog, 1);
            return FALSE;
        }
        if (LOWORD(wide) == IDCANCEL)
            EndDialog(dialog, 0);
        break;
    }
    return FALSE;
}

// Lets the user pick one of the modes of all drivers
BOOL PickDisplayMode(HINSTANCE instance, HWND window, geDriver_System* system, geDriver** driver, geDriver_Mode** mode)
{
    pickedDriver = NULL;
    pickedMode = NULL;
    modeCount = ListModes(system);
    if (DialogBoxParam(instance, MAKEINTRESOURCE(DIALOG_MODES), window, ModeDialogProc, 1)) {
        *driver = pickedDriver;
        *mode = pickedMode;
        return TRUE;
    }
    return FALSE;
}
