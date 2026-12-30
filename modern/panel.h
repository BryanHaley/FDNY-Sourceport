// The dialogs of the program itself, drawn over the game's window: the launcher and the display settings
#pragma once
#include <string>
#include <SDL3/SDL_events.h>

class Panel {
public:
    Panel(float width, float height); // in points, on a screen of 900
    ~Panel();

    void OnEvent(const SDL_Event& event);
    void Begin(const char* title);
    // From the next Begin on. A bar is at the bottom of the window.
    void SetSize(float width, float height, bool isBar);
    // Draws it into the window. Someone else shows the window.
    void End();

    float scale = 1;

private:
    void SetLook();
    float width, height;
    bool isBar = false;
};

// Everything about the screen. Changes show at once.
void DrawDisplaySettings(const Panel& panel);

namespace settings_panel {
// Stops the game while the player changes the settings
void Run();
}
