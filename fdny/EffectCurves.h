#pragma once
#include "Particles.h"

// The animated bitmaps of fire, smoke and water
class EffectCurves {
public:
    EffectCurves();
    void AddFrames();

    ParticleCurve burning;
    ParticleCurve unused1;
    ParticleCurve flame;
    ParticleCurve unused3;
    ParticleCurve fireWall;
    ParticleCurve unused5;
    ParticleCurve torch;
    ParticleCurve steam;
    ParticleCurve smoke;
    ParticleCurve spark;
    ParticleCurve white;
};
extern EffectCurves effectCurves;
