#include "MixerControl.h"
#include "Maths.h"
#include <windows.h>
#include <mmsystem.h>

enum { NO_SOURCE = 0x100b }; // the control is on the destination itself

// Looks the control up on a line that goes into the destination, or on the destination itself
__forceinline void MixerControl::Find(DWORD destination, DWORD source, DWORD type)
{
    MIXERLINE line;
    line.cbStruct = sizeof(line);
    line.dwComponentType = destination;
    if (mixerGetLineInfo((HMIXEROBJ)mixer, &line, MIXER_OBJECTF_HMIXER | MIXER_GETLINEINFOF_COMPONENTTYPE) != MMSYSERR_NOERROR)
        return;
    if (source != NO_SOURCE) {
        DWORD count = line.cConnections, number = line.dwDestination;
        for (DWORD i = 0; i < count; i++) {
            line.cbStruct = sizeof(line);
            line.dwSource = i;
            line.dwDestination = number;
            if (mixerGetLineInfo((HMIXEROBJ)mixer, &line, MIXER_GETLINEINFOF_SOURCE) != MMSYSERR_NOERROR)
                return;
            if (line.dwComponentType == source)
                break;
        }
    }
    MIXERCONTROL found;
    MIXERLINECONTROLS search;
    search.dwLineID = line.dwLineID;
    search.dwControlType = type;
    search.cbStruct = sizeof(search);
    search.cControls = 1;
    search.cbmxctrl = sizeof(found);
    search.pamxctrl = &found;
    if (mixerGetLineControls((HMIXEROBJ)mixer, &search, MIXER_OBJECTF_HMIXER | MIXER_GETLINECONTROLSF_ONEBYTYPE) != MMSYSERR_NOERROR)
        return;
    control = found.dwControlID;
    items = line.cChannels;
    if (items > 0)
        items--;
    minimum = found.Bounds.dwMinimum;
    maximum = found.Bounds.dwMaximum;
    works = TRUE;
}

MixerControl::MixerControl(DWORD destination, DWORD source, DWORD type)
{
    mixer = 0;
    control = 0;
    error = 0;
    items = 0;
    works = FALSE;
    if (mixerGetNumDevs() < 1)
        return;
    error = mixerOpen(&mixer, 0, 0, 0, MIXER_OBJECTF_MIXER);
    if (error == MMSYSERR_NOERROR)
        Find(destination, source, type);
}

MixerControl::MixerControl(HWND window, DWORD destination, DWORD source, DWORD type)
{
    mixer = 0;
    control = 0;
    error = 0;
    items = 0;
    works = FALSE;
    if (mixerGetNumDevs() < 1)
        return;
    error = mixerOpen(&mixer, 0, (DWORD_PTR)window, 0, CALLBACK_WINDOW);
    if (error == MMSYSERR_NOERROR)
        Find(destination, source, type);
}

MixerControl::~MixerControl()
{
    if (mixer)
        mixerClose(mixer);
}

int MixerControl::GetValue()
{
    if (!works)
        return 0;
    MIXERCONTROLDETAILS details;
    MIXERCONTROLDETAILS_UNSIGNED value;
    details.cbStruct = sizeof(details);
    details.dwControlID = control;
    details.cChannels = items;
    details.cMultipleItems = 0;
    details.cbDetails = sizeof(value);
    details.paDetails = &value;
    works = FALSE;
    error = mixerGetControlDetails((HMIXEROBJ)mixer, &details, MIXER_GETCONTROLDETAILSF_VALUE);
    if (error != MMSYSERR_NOERROR)
        return 0;
    works = TRUE;
    return value.dwValue;
}

int MixerControl::SetValue(int number)
{
    if (!works)
        return 0;
    MIXERCONTROLDETAILS details;
    MIXERCONTROLDETAILS_UNSIGNED value;
    details.cbStruct = sizeof(details);
    details.dwControlID = control;
    details.cChannels = items;
    details.cMultipleItems = 0;
    details.cbDetails = sizeof(value);
    details.paDetails = &value;
    works = FALSE;
    error = mixerGetControlDetails((HMIXEROBJ)mixer, &details, MIXER_GETCONTROLDETAILSF_VALUE);
    if (error != MMSYSERR_NOERROR)
        return works;
    value.dwValue = number;
    error = mixerSetControlDetails((HMIXEROBJ)mixer, &details, MIXER_SETCONTROLDETAILSF_VALUE);
    if (error != MMSYSERR_NOERROR)
        return works;
    works = TRUE;
    return TRUE;
}

void MixerControl::TurnOff()
{
    SetValue(0);
}

void MixerControl::TurnOn()
{
    SetValue(1);
}
