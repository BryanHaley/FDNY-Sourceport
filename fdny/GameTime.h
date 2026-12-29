#pragma once
#include "PtrArray.h"

// Measures the length of each frame
class FrameTimer {
public:
    void Init();
    void Pause();
    void Resume();
    void NextFrame();

    unsigned int previous; // milliseconds
    unsigned int now;
    unsigned int startedAt;
    unsigned int pausedAt;
    float delta; // seconds
    float fps;
    float averageFps;
    bool paused;
};

// The time in the menus or in the level, whichever is on
class GameClock {
public:
    void Reset();
    void Tick();
    void UseLevelTime(bool level);
    FrameTimer* GetTimer() { return inLevel ? &level : &menu; }

    FrameTimer menu;
    FrameTimer level;
    bool inLevel;
    unsigned int time; // milliseconds
    bool switched;
    float delta; // the length of the current frame, in seconds
    float fps;
    float averageFps;
};
extern GameClock gameClock;

extern unsigned int gameTimeMs; // gameClock.time
extern float frameDelta;        // gameClock.delta
extern float devPerf_fps;       // gameClock.fps
