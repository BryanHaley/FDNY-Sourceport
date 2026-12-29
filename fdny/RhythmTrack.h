#pragma once
#include "Maths.h"

// Where something was at a time
class RhythmKey {
public:
    void Set(float time, const Vec3& place);

    float time; // seconds
    Vec3 place;
};

// Remembers where something was in the last few seconds
class RhythmTrack : public PtrArray<RhythmKey> {
public:
    RhythmTrack(float length, float interval);

    void Record(const Vec3& place);
    RhythmKey* Sample(unsigned int time);
    RhythmKey* GetKey(int age);
    void Interpolate(RhythmKey* from, RhythmKey* to, float time);

    float length;   // seconds
    float interval; // between two keys
    int newest;
    int used;
    RhythmKey sample;
};
