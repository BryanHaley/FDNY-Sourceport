#pragma once
#include "Cameras.h"

// What the camera behind the fire engine follows
struct CamHoseSpawn {
    CamHoseSpawn() {}

    Vec3 position;
    EntityHandle target;
    int unused;
    Vec3* lookAt;
    int unused2;
};

// The camera behind the fire engine. It stays on the far side of it from what it looks at.
class CamHoseEnt : public WorldCamera {
public:
    CamHoseEnt(EntityCreateStruct* spawn);
    ~CamHoseEnt();

    void Tick();
    void PostSpawn();

    CamHoseSpawn* spawn;
    Xform* target;
    Xform mount; // the camera is fixed to it
    Vec3 goal;   // where the mount is to go
    float height; // above the fire engine
    float distance;
};

class CamHoseEnt_Class : public EntClassRegistrar {
public:
    CamHoseEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
