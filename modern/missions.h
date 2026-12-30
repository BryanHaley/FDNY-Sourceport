// Which missions the game has. Its list, thegame.lev, can be changed for speedruns: without the missions with the fire engine,
// or, in a recorded run, the ones it was made with.
#pragma once
#include <string>

class LevelManager;

namespace missions {
// Makes the game's list the one to use
void Arrange(LevelManager& levels);
// The names of those in use, with commas between them
std::string GetList();
// Whether the game has all missions of such a list. If not, missing is the first that it hasn't.
bool HasAll(const std::string& list, std::string& missing);

// A saved game has the number that a mission has in thegame.lev, so that it fits any list
int FromSaved(int number);
int ToSaved(int index);
}
