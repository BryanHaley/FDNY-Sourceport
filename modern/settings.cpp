#include "settings.h"
#include "ini_file.h"
#include <algorithm>

Settings settings;

static const char FILE_NAME[] = "FDNYFirefighter.ini";
static const char* const screenNames[] = {"borderless", "windowed", "fullscreen"};

bool Settings::Load()
{
    IniFile file;
    if (!file.Load(FILE_NAME))
        return false;
    std::string name = file.Get("display", "Screen", screenNames[Borderless]);
    for (int i = 0; i < 3; i++) {
        if (name == screenNames[i])
            screen = (Screen)i;
    }
    windowWidth = file.Get("display", "WindowWidth", windowWidth);
    windowHeight = file.Get("display", "WindowHeight", windowHeight);
    fullWidth = file.Get("display", "FullWidth", fullWidth);
    fullHeight = file.Get("display", "FullHeight", fullHeight);
    display.fieldOfView = std::clamp(file.Get("display", "FieldOfView", display.fieldOfView), 50, 110);
    display.resolutionScale = std::clamp(file.Get("display", "ViewScale", display.resolutionScale), 25, 200);
    display.hudScale = std::clamp(file.Get("display", "HudScale", display.hudScale), 50, 100);
    display.menusFit = file.Get("display", "MenusFit", display.menusFit) != 0;
    vsync = file.Get("display", "Vsync", vsync) != 0;
    rawMouse = file.Get("mouse", "Raw", rawMouse) != 0;
    speedrun.fixedVictims = file.Get("speedrun", "FixedVictims", speedrun.fixedVictims) != 0;
    speedrun.withoutEngine = file.Get("speedrun", "SkipHoseMissions", speedrun.withoutEngine) != 0;
    return true;
}

bool Settings::Save() const
{
    IniFile file;
    file.Load(FILE_NAME);
    file.Set("display", "Screen", screenNames[screen]);
    file.Set("display", "WindowWidth", std::to_string(windowWidth));
    file.Set("display", "WindowHeight", std::to_string(windowHeight));
    file.Set("display", "FullWidth", std::to_string(fullWidth));
    file.Set("display", "FullHeight", std::to_string(fullHeight));
    file.Set("display", "FieldOfView", std::to_string(display.fieldOfView));
    file.Set("display", "ViewScale", std::to_string(display.resolutionScale));
    file.Set("display", "HudScale", std::to_string(display.hudScale));
    file.Set("display", "MenusFit", display.menusFit ? "1" : "0");
    file.Set("display", "Vsync", vsync ? "1" : "0");
    file.Set("mouse", "Raw", rawMouse ? "1" : "0");
    file.Set("speedrun", "FixedVictims", speedrun.fixedVictims ? "1" : "0");
    file.Set("speedrun", "SkipHoseMissions", speedrun.withoutEngine ? "1" : "0");
    return file.Save();
}
