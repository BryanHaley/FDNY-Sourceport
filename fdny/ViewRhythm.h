#pragma once
#include "RhythmTrack.h"

enum RhythmWave { WAVE_COS, WAVE_SIN };

// One way in which the view sways
class RhythmChannel {
public:
    RhythmChannel();

    Vec3 size;
    Vec3 speed;     // radians per second
    Vec3 lowScale;  // for what is below 0
    Vec3 highScale; // for what is above 0
    int waveX;
    int waveY;
    float turnSpeed; // with which the view goes to rest before this one begins
};

enum RhythmKind { RHYTHM_STAND, RHYTHM_WALK, RHYTHM_AIR, RHYTHM_CRAWL, RHYTHM_CLIMB, RHYTHM_KIND_COUNT };

// The sway of the player's view while standing, walking and so on
class ViewRhythm {
public:
    ViewRhythm();

    void UpdateSwayOffset(Vec3& offset, int kind);
    // The view goes down and up again once
    void AddLandingImpact(float size);
    void ApplyLandingImpact(Vec3& offset);
    // Turns an angle to where its wave is 0 in all of the kinds; true when it is there
    bool StepAngleTowardCardinal(float& angle, float step, int wave);
    // Where the view was some seconds ago
    bool GetPastPosition(Vec3& position, float age);

    bool atBottom; // for one frame, when the view begins to rise: a step
    RhythmTrack track;
    Vec3 angle;
    bool landing;
    float landingSize;
    float landingAngle;
    float landingLength; // seconds per radian
    float height;
    float lastHeight;
    float heightBefore;
    int kind;
    RhythmChannel channels[RHYTHM_KIND_COUNT];
};
