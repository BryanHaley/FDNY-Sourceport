#include "Hud.h"

void HudGauge::SetImages(ROCRender* render, ParticleCurve* dial, ParticleCurve* needle)
{
    this->dial.SetParticleDef(dial, true);
    this->needle.SetParticleDef(needle, true);
}

void HudGauge::SetBitmaps(ROCRender* render, int dial, int needle)
{
    this->dial.SetBitmap(dial, true);
    this->needle.SetBitmap(needle, true);
}

void HudGauge::Init(ROCRender* render, ParticleCurve* dial, int needle)
{
    this->dial.SetParticleDef(dial, true);
    this->needle.SetBitmap(needle, true);
}

void HudGauge::SetLevel(float level)
{
    float angle = -range * (0.5 - level);
    needle.SetRect(needleRect, NULL);
    needle.RotateAround(pivotX, pivotY, angle);
}

void HudGauge::SetVisible(bool visible)
{
    needle.SetVisible(visible);
    dial.SetVisible(visible);
}

void HudGauge::SetRect(const Rect& rect, float needleWidth, float needleTail, float needleLength, float pivotX,
    float pivotY, float range)
{
    dial.SetRect(rect, NULL);
    this->pivotX = rect.Left + rect.Width() * pivotX;
    this->pivotY = rect.Top + rect.Height() * pivotY;
    Point center;
    center.x = rect.Left + rect.Width() * 0.5;
    center.y = rect.Top + rect.Height() * 0.5;
    needleRect.Left = center.x - rect.Width() * needleWidth * 0.5;
    needleRect.Right = center.x + rect.Width() * needleWidth * 0.5;
    // The original takes the tail off as well, where it should add it
    needleRect.Top = center.y - rect.Height() * needleLength * 0.5;
    needleRect.Bottom = center.y - rect.Height() * needleTail * 0.5;
    needle.SetRect(needleRect, NULL);
    this->range = range;
}
