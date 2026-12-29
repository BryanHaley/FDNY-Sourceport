#include "WaterHits.h"

void WaterHits::Clear()
{
    count = 0;
}

void WaterHits::Add(Entity* entity, const Vec3& position, float amount)
{
    if (count < MAX_WATER_HITS) {
        hits[count].position = position;
        hits[count].amount = amount;
        entity->PostMessage(entity->GetHandle(), MSG_WATER, &hits[count]);
        count++;
    }
}
