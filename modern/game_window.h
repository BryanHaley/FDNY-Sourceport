// How the game's window behaves on today's Windows
#pragma once
#include <windows.h>

// The game always asks for the whole screen. When the player wants a window, this gives it a frame and a fitting size.
void ArrangeWindow(HWND window);

// How large the picture in a window is: as fits on the screen, or as in the original
SIZE GetPictureSize(bool sharp);

// The part of the window that a movie fills without being stretched
RECT GetMovieArea(HWND window);

// Keeps the unseen cursor inside the window while the player uses the game
void HoldCursor();

// Whether the player is using another program, so that what they type there isn't for the game
bool IsAnotherProgramInFront();
