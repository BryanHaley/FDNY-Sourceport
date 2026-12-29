#pragma once
#include "Engine.h"
#include "PtrArray.h"
#include "Text.h"

class DriverEntry;

// A size of the screen that a driver offers
class ModeEntry {
public:
    ModeEntry(DriverEntry* driver, geDriver_Mode* mode);
    ~ModeEntry();

    DriverEntry* driver;
    geDriver_Mode* mode;
    String name;
    int32 width;
    int32 height;
};

// A driver that can draw, with its modes from small to large
class DriverEntry : public PtrArray<ModeEntry> {
public:
    DriverEntry(geDriver* driver);
    ~DriverEntry();

    ModeEntry* FindModeByHandle(geDriver_Mode* mode);
    ModeEntry* FindModeByName(String name);

    geDriver* driver;
    String name;
};

// The drivers of this computer
class DisplayModeList : public PtrArray<DriverEntry> {
public:
    DisplayModeList();

    void EnumerateDrivers(geEngine* engine);
    ModeEntry* FindModeByHandles(geDriver* driver, geDriver_Mode* mode);
    DriverEntry* FindDriverByName(String name);
    ModeEntry* FindModeByNames(String driver, String mode);
    ModeEntry* PickModeViaDialog(HINSTANCE instance, HWND window);
    ModeEntry* AutoPickDefaultMode();

    geEngine* engine;
};
extern DisplayModeList displayModes;
BOOL PickDisplayMode(
    HINSTANCE instance, HWND window, geDriver_System* system, geDriver** driver, geDriver_Mode** mode);
