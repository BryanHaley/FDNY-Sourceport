#pragma once
#include "PtrArray.h"
#include <windows.h>

// A volume control or switch of the sound card's mixer
class MixerControl {
public:
    MixerControl(DWORD destination, DWORD source, DWORD type);
    MixerControl(HWND window, DWORD destination, DWORD source, DWORD type);
    virtual ~MixerControl();

    int GetValue();
    int SetValue(int value);
    void TurnOff();
    void TurnOn();

    void Find(DWORD destination, DWORD source, DWORD type);

    HMIXER mixer;
    DWORD control;
    MMRESULT error;
    DWORD items; // the number of values less one
    BOOL works;
    DWORD minimum;
    DWORD maximum;
};
