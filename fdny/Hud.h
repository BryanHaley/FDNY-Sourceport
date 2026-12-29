#pragma once
#include "RichTextLabel.h"
#include "GameSound.h"
#include "ScreenSprite.h"

// The heart of a tired player: two sounds in turn, faster the louder they are
class HeartBeatSound {
public:
    HeartBeatSound();
    ~HeartBeatSound();

    void Init();
    // From 0 to 1
    void SetVolume(float volume);
    void Update();

    SoundCue beat1;
    SoundCue beat2;
    float volume;
    unsigned int nextBeat;
    bool firstBeat;
};

// A clock that ticks when it nears its end
class WarnTimer {
public:
    // side is 0 for the left end of the screen, 1 for the right one
    void Init(int side);
    void SetVisible(bool visible);
    // Shows the time that is left. Returns whether warningTime has just been reached.
    bool Check(float time, int warningTime);

    ParticleCurve curve;
    SoundCue sound;
    RichTextLabel text;
    Rect area;
    Sprite icon;
    int shown;
};

// A dial with a needle
class HudGauge {
public:
    HudGauge() : pivotX(0), pivotY(0) {}

    void SetImages(ROCRender* render, ParticleCurve* dial, ParticleCurve* needle);
    void SetBitmaps(ROCRender* render, int dial, int needle);
    void Init(ROCRender* render, ParticleCurve* dial, int needle);
    // From 0 to 1
    void SetLevel(float level);
    void SetVisible(bool visible);
    // The needle turns around a point of the dial; its size and the point are parts of the dial's
    void SetRect(const Rect& rect, float needleWidth, float needleTail, float needleLength, float pivotX, float pivotY,
        float range);

    int pivotX, pivotY;
    Rect needleRect;
    float range; // degrees between empty and full
    Sprite dial;
    Sprite needle;
};
