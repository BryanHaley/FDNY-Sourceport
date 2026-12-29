#pragma once
#include "Maths.h"

// Follows another transform, softly or only when it gets too far away
class XFormAnimMover : public Xform {
public:
    XFormAnimMover();

    void Bind(Xform* target, bool arrived);
    // How far each axis may lag behind while loose, and how fast it then catches up
    void SetThresholdMode(const Vec3& margin, const Vec3& halfLife);
    void SetDampedMode(float x, float y, float z);
    void SetTurnHalfLife(float halfLife);
    void SetLoose();
    // Damped until it is there, loose from then on
    void SetSnapOnArrival(bool enable);
    void Tick();

    enum {
        DAMP_TURN = 1, // set, but never looked at
        LOOSE_X = 2,
        LOOSE_Y = 4,
        LOOSE_Z = 8,
        DAMP_X = 16,
        DAMP_Y = 32,
        DAMP_Z = 64,
    };

    Vec3 margin;
    Vec3 looseHalfLife;
    Vec3 halfLife;
    float turnHalfLife;
    int flags;
    Xform* target;
    Vec3 targetPosition; // in the last frame
    bool loose;
    bool looseOnArrival;
    bool catchingUp;
};
