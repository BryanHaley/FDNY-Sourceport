#include "ScreenCard.h"

void ScreenFade::Start(int bitmap)
{
    startTime = gameClock.time;
    started = true;
    sprite.bitmap = bitmap;
}

// Moves it on. False when it is over.
bool ScreenFade::IsActive()
{
    if (!started)
        return true;
    sprite.SetVisible(true);
    float part = (float)(gameClock.time - startTime) / growTime;
    if (part <= 1.0) {
        sprite.SetRectLTRB(320.0 - size.width * part * 0.5, 240.0 - size.height * part * 0.5, 320.0 + size.width * part * 0.5, 240.0 + size.height * part * 0.5, 0);
        sprite.RotateAround(320, 240, part * 1800.0f);
    } else {
        sprite.SetUVRect(0.0f, 0.0f, 1.0f, 1.0f);
        sprite.SetRectLTRB(320.0 - size.width * 0.5, 240.0 - size.height * 0.5, 320.0 + size.width * 0.5, 240.0 + size.height * 0.5, 0);
    }
    return startTime + growTime + showTime >= gameClock.time ? true : false;
}

ScreenFade::ScreenFade()
{
    size.Set(480, 400);
    unused = 0;
    started = false;
    startTime = -1;
    growTime = 1000;
    showTime = 5000;
}

void ScreenFade::Init(ROCRender* render)
{
    sprite.SetColorRGB(Vec3(1.0f, 1.0f, 1.0f), true);
    sprite.SetVisible(false);
}
