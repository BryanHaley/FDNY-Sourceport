#pragma once
#include "PtrArray.h"
#include "Text.h"

void SaveConfig();
void LoadConfig(const char* fileName);
void LoadDefaultConfig();
// The settings in the file
extern String videoDriver;
extern String videoMode;
extern float screenGamma;
extern float sfxVolume;
extern float musicVolume;
extern float mouseSpeed;
extern bool exclusiveMouse;
extern bool developerMode;
extern char logErrorsToFile;
extern char skipMenus;
