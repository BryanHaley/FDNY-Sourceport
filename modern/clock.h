// The time the game goes by. While a TAS plays or is recorded, it only moves on with each step of the game.
#pragma once

unsigned int GetMilliseconds();
void Wait(unsigned int milliseconds);

namespace virtual_clock {
void Start(unsigned int milliseconds);
void Stop();
void Advance(double seconds);
}

// What the game's code calls them
#define timeGetTime GetMilliseconds
#define GetTickCount GetMilliseconds
#define Sleep Wait
