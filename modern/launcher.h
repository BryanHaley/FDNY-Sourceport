// What comes before the game when its files are missing. It gets them from the player's disc, an image of it or an installed
// copy, and asks how to show the game.
#pragma once
#include <string>

// Gives false when the player closed it. Hold Shift while the game starts to see it again. The file is one that was dropped
// on the program.
bool RunLauncher(const std::string& file);
