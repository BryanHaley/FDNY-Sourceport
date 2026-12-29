#pragma once
#include "PtrArray.h"
#include "Text.h"

void SaveConfig();
void LoadConfig(const char* fileName);
void LoadDefaultConfig();
// The settings in the file
extern String cvar_video_DriverName;
extern String cvar_video_ModeName;
extern float cvar_gamma;
extern float cvar_sfxVolume;
extern float cvar_musicVolume;
extern float cvar_mouseSens;
extern bool cvar_mouseExc;
extern bool developerMode;
extern char logErrorsToFile;
extern char cfg_skipMenus;
