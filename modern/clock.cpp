#include "clock.h"
#include <SDL3/SDL.h>
#include <cmath>

static bool isVirtual;
static unsigned int virtualTime;
static double leftOver; // of a millisecond

unsigned int GetMilliseconds()
{
    if (isVirtual)
        return virtualTime;
    return (unsigned int)SDL_GetTicks() + 1000; // the game takes 0 for no time at all
}

void Wait(unsigned int milliseconds)
{
    // The game waits until a frame is long enough. That has to end here too.
    if (isVirtual)
        virtualTime += milliseconds;
    else
        SDL_Delay(milliseconds);
}

void virtual_clock::Start(unsigned int milliseconds)
{
    virtualTime = milliseconds;
    leftOver = 0;
    isVirtual = true;
}

void virtual_clock::Stop()
{
    isVirtual = false;
}

void virtual_clock::Advance(double seconds)
{
    double total = seconds * 1000.0 + leftOver;
    double whole = std::floor(total + 1e-7);
    leftOver = total > whole ? total - whole : 0;
    virtualTime += (unsigned int)whole;
}
