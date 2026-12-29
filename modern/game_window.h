// The one window of the program, from the launcher to the end
#pragma once

#include <SDL3/SDL_rect.h>

struct SDL_Window;
union SDL_Event;

// Gives NULL, and tells the player, if OpenGL 3.3 isn't there
SDL_Window* OpenGameWindow();
SDL_Window* GetGameWindow();
void CloseGameWindow();

// Makes the window and the mouse as the settings say
void ApplySettings();
// Takes the events that are for the window itself, such as Alt+Enter
bool HandleWindowEvent(const SDL_Event& event);
// While the game has the mouse, it has no pointer and can't leave the window
void HoldMouse(bool hold);
// Where a picture of this shape goes in the window, in pixels: as large as fits, in the middle
SDL_Rect FitIntoWindow(int width, int height);
