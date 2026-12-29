#pragma once
#include "Maths.h"

// A model of the level, as the engine keeps it: a copy of the struct in its World.h. The game reads the boxes and
// sets the flags itself, as there is no function for it.
#define MODEL_MOVES (1 << 4) // not in the published engine
struct geWorld_Model {
    char name[64];
    int graphicsModel;
    geXForm3d transform;
    Vec3 mins, maxs;
    Vec3 turnedMins, turnedMaxs;
    Vec3 pivot;
    Vec3 center;
    int visibleFrame;
    void* userData;
    void* bspModel;
    int open;
    unsigned int flags;
    unsigned int changedFlags;
};
