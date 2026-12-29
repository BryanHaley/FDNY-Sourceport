#pragma once
#include "ScreenSprite.h"

// A picture that spins into the middle of the screen, growing, and stays there for a while
class ScreenFade {
public:
    ScreenFade();

    void Init(ROCRender* render);
    void Start(int bitmap);
    bool IsActive();

    Sprite sprite;
    int width;
    int height;
    unsigned int startTime;
    int growTime; // milliseconds
    int showTime;
    int unused;
    bool started;
};
