#pragma once
#include "Entity.h"

// Somebody or something that walks: it climbs steps
class WalkerEnt : public PhysicsEntity {
public:
    WalkerEnt(EntityCreateStruct* spawn);
    ~WalkerEnt() {}

    void PushOutOfPlane(Contact* contact);
    void Move() {}
    // Out of walls that it has moved into
    void PushOutOfWorld();
    void IntegrateVelocity();

    bool climbedThisFrame;
    int unused;
    float stepHeight;
    bool climbed;
};
