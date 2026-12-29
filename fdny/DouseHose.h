#pragma once
#include "Hose.h"
#include "WaterHits.h"

class PlayerHose;

struct DouseHoseSpawn {
    PlayerHose* player;
    HoseGfx* stream;
};

// Tells everything that the water of the fire engine hits
class DouseHoseEnt : public Entity {
public:
    DouseHoseEnt(EntityCreateStruct* spawn);
    ~DouseHoseEnt();

    void Tick();
    void Touch(Entity* other);

    DouseHoseSpawn* spawn;
    WaterHits hits;
};

class DouseHoseEnt_Class : public EntClassRegistrar {
public:
    DouseHoseEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
