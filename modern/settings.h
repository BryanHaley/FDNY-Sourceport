// What the player has chosen, kept in FDNYFirefighter.ini
#pragma once

struct DisplaySettings {
    int fieldOfView = 71;      // degrees, across the original's part of the view
    int resolutionScale = 100; // of the 3D view, in percent
    int hudScale = 100;
    bool menusFit = true;      // else they are as small as the original's
};

struct Settings {
    enum Screen { Borderless, Windowed, FullScreen };

    Screen screen = Borderless;
    int windowWidth = 0, windowHeight = 0; // 0 is as fits
    int fullWidth = 0, fullHeight = 0; // of the full screen, 0 is the desktop's
    bool vsync = false;
    DisplaySettings display;
    bool rawMouse = true; // without the acceleration of the desktop's pointer

    // Whether there were any
    bool Load();
    bool Save() const;
};
extern Settings settings;
