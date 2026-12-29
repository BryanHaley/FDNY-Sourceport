#include "GameTime.h"
#ifdef FDNY_MODERN
#include "../modern/clock.h"
#include "../modern/platform.h"
#else
#include <windows.h>
#include <mmsystem.h>
#endif

GameClock gameClock;

const double SHORTEST_FRAME = 1.0 / 60;
const double LONGEST_FRAME = 0.1;

#ifndef FDNY_MODERN
__int64 ReadCycleCounter()
{
    __int64 count;
    __asm {
        pushad
        rdtsc
        mov dword ptr count, eax
        mov dword ptr count + 4, edx
        popad
    }
    return count;
}
#endif

void FrameTimer::Pause()
{
    if (!paused) {
        paused = true;
        pausedAt = timeGetTime();
    }
}

void FrameTimer::Resume()
{
    if (paused) {
        paused = false;
        startedAt += timeGetTime() - pausedAt;
    }
}

void FrameTimer::NextFrame()
{
    if (paused)
        return;
    previous = now;
    now = timeGetTime() - startedAt;
    while (!((delta = (float)((float)(now - previous) * 0.001)) > SHORTEST_FRAME)) {
        Sleep(1);
        now = timeGetTime() - startedAt;
    }
    if (delta > LONGEST_FRAME) {
        double skipped = (LONGEST_FRAME - delta) * 1000;
        now = (unsigned int)((float)now - skipped);
        startedAt = (unsigned int)((float)startedAt + skipped);
        delta = 0.1f;
    }
    double rate = 1.0 / delta;
    fps = (float)rate;
    averageFps = (float)(averageFps * 0.95 + rate * 0.05);
}

void GameClock::Tick()
{
    if (switched) {
        if (!inLevel)
            menu.Resume();
        else
            level.Resume();
        switched = false;
    }
    FrameTimer* timer = &level;
    if (!inLevel)
        timer = &menu;
    timer->NextFrame();
    delta = timer->delta;
    fps = timer->fps;
    averageFps = timer->averageFps;
    time = timer->now;
}

void GameClock::UseLevelTime(bool level)
{
    inLevel = level;
    if (level) {
        menu.Pause();
        time = this->level.now;
    } else {
        this->level.Pause();
        time = menu.now;
    }
    switched = true;
}

void FrameTimer::Init()
{
    averageFps = 10;
    now = 0;
    startedAt = timeGetTime();
    pausedAt = 0;
    paused = true;
    pausedAt = timeGetTime();
}

void GameClock::Reset()
{
    level.Init();
    menu.Init();
    switched = false;
    inLevel = true;
    Tick();
}
