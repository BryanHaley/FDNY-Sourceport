#include "DisplayModes.h"

DisplayModeList displayModes;

ModeEntry* DriverEntry::FindModeByHandle(geDriver_Mode* mode)
{
    for (int i = 0; i < count; i++) {
        if (mode == (*this)[i]->mode)
            return (*this)[i];
    }
    return 0;
}

ModeEntry* DisplayModeList::FindModeByHandles(geDriver* driver, geDriver_Mode* mode)
{
    ModeEntry* found = 0;
    for (int i = 0; i < count; i++) {
        if (driver == (*this)[i]->driver) {
            found = (*this)[i]->FindModeByHandle(mode);
            break;
        }
    }
    return found;
}

#ifndef FDNY_MODERN
ModeEntry* DisplayModeList::PickModeViaDialog(HINSTANCE instance, HWND window)
{
    geDriver_System* system = geEngine_GetDriverSystem(engine);
    geDriver* driver = 0;
    geDriver_Mode* mode = 0;
    PickDisplayMode(instance, window, system, &driver, &mode);
    return FindModeByHandles(driver, mode);
}
#endif

// The first of the good drivers that is there, in the mode that suits it
ModeEntry* DisplayModeList::AutoPickDefaultMode()
{
    const char* drivers[] = {"glide", "d3d", "software", 0};
    const char* widths[] = {"512", "640", "320", 0};
    const char* heights[] = {"384", "480", "240", 0};
    DriverEntry* driver = 0;
    int which;
    for (which = 0; !driver && drivers[which]; which++) {
        for (int i = 0; i < count; i++) {
            if ((*this)[i]->name.Find(drivers[which], 0, false) >= 0) {
                driver = (*this)[i];
                break;
            }
        }
    }
    which--;
    if (which < 0)
        which = 0;
    if (!driver || !widths[which] || !heights[which])
        return 0;
    for (int i = 0; i < driver->count; i++) {
        if ((*driver)[i]->name.Find(widths[which], 0, false) >= 0 && (*driver)[i]->name.Find(heights[which], 0, false) >= 0)
            return (*driver)[i];
    }
    return 0;
}

ModeEntry* DriverEntry::FindModeByName(String name)
{
    for (int i = 0; i < count; i++) {
        if (name == (*this)[i]->name)
            return (*this)[i];
    }
    return 0;
}

DriverEntry* DisplayModeList::FindDriverByName(String name)
{
    for (int i = 0; i < count; i++) {
        if (name == (*this)[i]->name)
            return (*this)[i];
    }
    return 0;
}

ModeEntry::~ModeEntry()
{
}

ModeEntry::ModeEntry(DriverEntry* driver, geDriver_Mode* mode)
{
    const char* text;
    int32 width, height;
    this->driver = driver;
    this->mode = mode;
    geDriver_ModeGetName(this->mode, &text);
    name = text;
    geDriver_ModeGetWidthHeight(this->mode, &width, &height);
    this->width = width;
    this->height = height;
}

ModeEntry* DisplayModeList::FindModeByNames(String driver, String mode)
{
    ModeEntry* found = 0;
    for (int i = 0; i < count; i++) {
        if (driver == (*this)[i]->name.Text()) {
            found = (*this)[i]->FindModeByName(mode);
            break;
        }
    }
    return found;
}

DriverEntry::~DriverEntry()
{
}

DriverEntry::DriverEntry(geDriver* driver) : PtrArray<ModeEntry>(DeletePointer<ModeEntry>)
{
    this->driver = driver;
    const char* text;
    geDriver_GetName(driver, &text);
    name = text;
    for (geDriver_Mode* mode = geDriver_GetNextMode(this->driver, NULL); mode; mode = geDriver_GetNextMode(this->driver, mode)) {
        ModeEntry* entry = new ModeEntry(this, mode);
        int at;
        for (at = 0; at < count; at++) {
            if (entry->height * entry->width < (*this)[at]->width * (*this)[at]->height)
                break;
        }
        Insert(entry, at);
    }
}

void DisplayModeList::EnumerateDrivers(geEngine* engine)
{
    this->engine = engine;
    geDriver_System* system = geEngine_GetDriverSystem(engine);
    for (geDriver* driver = geDriver_SystemGetNextDriver(system, NULL); driver; driver = geDriver_SystemGetNextDriver(system, driver))
        AddOrReuse(new DriverEntry(driver));
}

DisplayModeList::DisplayModeList() : PtrArray<DriverEntry>(DeletePointer<DriverEntry>)
{
}
