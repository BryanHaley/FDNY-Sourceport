// The window that comes before the game when its files are missing. It gets them from the player's disc, an image of it or
// an installed copy, and asks how to show the game.
#pragma once
#include <windows.h>

// Gives false when the player closed it. Hold Shift while the game starts to see it again.
bool RunLauncher(HINSTANCE instance);
