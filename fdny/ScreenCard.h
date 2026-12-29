#pragma once
#include "ScreenSprite.h"

// A picture that spins into the middle of the screen, growing, and stays there for a while
// In virtual pixels
struct CardSize {
    CardSize() { width = height = 0; }
    void Set(int width, int height)
    {
        this->width = width;
        this->height = height;
    }

    int width;
    int height;
};

class ScreenFade {
public:
    ScreenFade();

    void Init(ROCRender* render);
    void Start(int bitmap);
    bool IsActive();

    Sprite sprite;
    CardSize size;
    unsigned int startTime;
    int growTime; // milliseconds
    int showTime;
    int unused;
    bool started;
};
