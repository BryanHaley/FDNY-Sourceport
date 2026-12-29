#pragma once
#include "Entity.h"

enum { MSG_WATER = 30000, MAX_WATER_HITS = 32 };

// Water that hits an entity. It gets a pointer to this with MSG_WATER.
struct WaterHit {
    Vec3 position;
    float amount;
};

// The hits of one frame, kept until their messages have arrived
class WaterHits {
public:
    WaterHits() {}
    ~WaterHits() {}

    void Clear();
    void Add(Entity* entity, const Vec3& position, float amount);

    int count;
    WaterHit hits[MAX_WATER_HITS];
};
