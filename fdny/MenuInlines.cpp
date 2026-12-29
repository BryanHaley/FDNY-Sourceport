#include "MenuScreens.h"

// Has the compiler put the functions of Rect.h and Menu.h that it otherwise writes in place
#pragma auto_inline(off)
#pragma inline_depth(0)

void ForceMenuInlines(Rect& rect, Point& point, ParticleCurve* curve)
{
    geRect plain = Rect(0, 0, 0, 0);
    rect = plain;
    rect.Set(0, 0, 0, 0);
    rect.Inflate(rect.Width() + rect.Height());
    rect += point;
    rect -= point - point;
    rect.Contains(0, 0);
    rect.Contains(point);
    SpriteLook look(curve);
    GlowButton button(0, 0, 0, 0);
    BestScore best(0, 0);
}
