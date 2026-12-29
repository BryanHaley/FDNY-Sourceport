#include "DouseHose.h"

void DouseHoseEnt::Tick()
{
    hits.Clear();
}

void DouseHoseEnt::Touch(Entity* other)
{
    if (!spawn->stream->hit)
        return;
    static Bounds* bounds;
    bounds = other->GetBounds();
    if (!bounds)
        return;
    HoseGfx* stream = spawn->stream;
    const Vec3& hit = stream->hitPosition;
    if (stream->hitRadius + hit.X < bounds->min.X + bounds->center.X
        || hit.X - stream->hitRadius > bounds->max.X + bounds->center.X
        || stream->hitRadius + hit.Y < bounds->min.Y + bounds->center.Y
        || hit.Y - stream->hitRadius > bounds->max.Y + bounds->center.Y
        || hit.Z + stream->hitRadius < bounds->min.Z + bounds->center.Z
        || hit.Z - stream->hitRadius > bounds->max.Z + bounds->center.Z)
        return;
    hits.Add(other, hit, stream->thrust);
}

DouseHoseEnt_Class::DouseHoseEnt_Class()
{
    key.Set("RCS_DouseHose", 100);
}

DouseHoseEnt::DouseHoseEnt(EntityCreateStruct* spawn) : Entity(spawn)
{
    spawn->GetSpawnId((void*&)this->spawn);
    WantTouch(LAYER_WINDOW_FIRE);
}

DouseHoseEnt::~DouseHoseEnt()
{
}

Entity* DouseHoseEnt_Class::Create(EntityCreateStruct* spawn)
{
    DouseHoseEnt* entity = new DouseHoseEnt(spawn);
    entity->RegisterHandle();
    return entity;
}
