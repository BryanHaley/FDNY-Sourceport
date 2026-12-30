#include "EffectCurves.h"
#include "Fire.h"
#include "Random.h"
#include "WorldTrace.h"
#include <math.h>

#define PI 3.14159265358979323846

void FireFx::Deactivate()
{
    parts[0]->playing = false;
    parts[1]->playing = false;
    parts[2]->playing = false;
    parts[FIRE_GROUND]->playing = false;
    if (smoke) {
        smoke->Stop();
        smoke = NULL;
    }
}

void FireFx::SetStrength(float strength)
{
    if (strength > 0.999)
        strength = 0.999f;
    for (int i = 0; i < FIRE_PARTS; i++)
        parts[i]->SetFixedAlpha(strength);
    float ground = strength * 1.5;
    if (ground > 1.0f)
        ground = 1.0f;
    parts[FIRE_GROUND]->SetFixedAlpha(ground);
    if (smoke)
        smoke->SetStrength(strength * 0.5);
}

Xform& FireFx::GetTransform()
{
    changed = true;
    return *this;
}

void FireFx::SetColor(const Vec3& color)
{
    for (int i = 0; i < FIRE_PARTS; i++)
        parts[i]->SetColorOverride(color);
}

void FireFx::ClearColor()
{
    if (!parts[0]->hasColorOverride)
        return;
    for (int i = 0; i < FIRE_PARTS; i++)
        parts[i]->ClearColorOverride();
}

void FireFx::ResetSmoke()
{
    if (smoke)
        smoke->Reset();
}

float FireFx::GetHeatAt(const Vec3& position, float radius)
{
    float reach = (size.X + size.Z) * 0.5;
    if (reach < 0.01)
        return 0.0f;
    radius += reach;
    Vec3 way(position - this->position);
    way.Y *= 2.0f;
    Exact distance = SUM3((Exact)way.X * way.X, (Exact)way.Y * way.Y, (Exact)way.Z * way.Z);
    if (distance > (Exact)radius * radius)
        return 0.0f;
    return (Exact)parts[0]->fixedAlpha / radius * (radius - ExactSqrt(distance));
}

#define PLACE_CORNER(PART, CORNER, PLACE)        \
    parts[PART]->vertices[CORNER].X = (PLACE).X; \
    parts[PART]->vertices[CORNER].Y = (PLACE).Y; \
    parts[PART]->vertices[CORNER].Z = (PLACE).Z;

void FireFx::FitToBox(const Aabb& box)
{
    // Where the three flames stand: two opposite corners of a hexagon each
    Vec3 corners[2 * FLAMES] = {
        Vec3(1.0f, 0.0f, 0.0f),
        Vec3(-1.0f, 0.0f, 0.0f),
        Vec3(cos(60.0 / 180.0 * PI), 0.0f, sin(60.0 / 180.0 * PI)),
        Vec3(cos(240.0 / 180.0 * PI), 0.0f, sin(240.0 / 180.0 * PI)),
        Vec3(cos(120.0 / 180.0 * PI), 0.0f, sin(120.0 / 180.0 * PI)),
        Vec3(cos(300.0 / 180.0 * PI), 0.0f, sin(300.0 / 180.0 * PI)),
    };
    int i;
    for (i = 0; i < 2 * FLAMES; i++) {
        corners[i].X = corners[i].X * size.X * 0.4;
        corners[i].Z = corners[i].Z * size.Z * 0.4;
        corners[i] = PointToParent(*this, corners[i]);
    }
    PLACE_CORNER(0, 3, corners[0])
    PLACE_CORNER(0, 2, corners[1])
    PLACE_CORNER(1, 3, corners[2])
    PLACE_CORNER(1, 2, corners[3])
    PLACE_CORNER(2, 3, corners[4])
    PLACE_CORNER(2, 2, corners[5])
    corners[0].Y += size.Y;
    corners[1].Y += size.Y;
    corners[2].Y += size.Y;
    corners[3].Y += size.Y;
    corners[4].Y += size.Y;
    corners[5].Y += size.Y;
    PLACE_CORNER(0, 0, corners[0])
    PLACE_CORNER(0, 1, corners[1])
    PLACE_CORNER(1, 0, corners[2])
    PLACE_CORNER(1, 1, corners[3])
    PLACE_CORNER(2, 0, corners[4])
    PLACE_CORNER(2, 1, corners[5])

    // The ground follows the slope
    Vec3 ground[4] = {
        Vec3(box.max.X, box.min.Y, box.max.Z),
        Vec3(box.max.X, box.min.Y, box.min.Z),
        Vec3(box.min.X, box.min.Y, box.min.Z),
        Vec3(box.min.X, box.min.Y, box.max.Z),
    };
    static Vec3 place;
    float lowest = 1e12f;
    for (i = 0; i < 4; i++) {
        place = DirectionToParent(*this, ground[i] - position);
        parts[FIRE_GROUND]->vertices[i].X = place.X + position.X;
        parts[FIRE_GROUND]->vertices[i].Y = place.Y + position.Y;
        parts[FIRE_GROUND]->vertices[i].Z = place.Z + position.Z;
        if (place.Y < lowest)
            lowest = place.Y;
    }
    if (lowest < 0.0f) {
        parts[0]->size.Y -= lowest * 2.0f;
        parts[1]->size.Y -= lowest * 2.0f;
        parts[2]->size.Y -= lowest * 2.0f;
        parts[0]->GetTransform().position.Y += lowest * 0.5;
        parts[1]->GetTransform().position.Y += lowest * 0.5;
        parts[2]->GetTransform().position.Y += lowest * 0.5;
    }
}

void FireFx::ClearSizes()
{
    to = NULL;
    from = NULL;
    for (int i = 0; i < sizes.count; i++)
        sizes[i]->used = false;
}

void FireFx::DelaySizes(int time)
{
    for (int i = 0; i < sizes.count; i++) {
        FireSizeKey* key = sizes[i];
        if (key->used && key->time >= gameClock.time)
            key->time += time;
    }
}

void FireFx::UpdateSize()
{
    if (!from)
        return;
    if (to && gameClock.time > to->time) {
        from->used = false;
        from = to;
        to = NULL;
        for (int i = 0; i < sizes.count; i++) {
            FireSizeKey* key = sizes[i];
            if (key->used && key != from && key->time > from->time && (!to || key->time < to->time))
                to = key;
        }
    }
    Vec3 now;
    if (!to) {
        now = from->size;
    } else {
        float part = geFloat_Rounded((float)(gameClock.time - from->time) / (to->time - from->time));
        if (part > 1.0f)
            part = 1.0f;
        else if (part < 0.0f)
            part = 0.0f;
        now = from->size + (to->size - from->size) * part;
    }
    now.X *= sizeScale.X;
    now.Y *= sizeScale.Y;
    now.Z *= sizeScale.Z;
    if ((now - size).LengthSquared() < 0.0001)
        return;
    changed = true;
    size = now;
}

void FireFx::Update()
{
    if (!active)
        return;
    UpdateSize();
    if (changed) {
        static Aabb box;
        box.min = -size * 0.5f;
        box.min.Y = 0.0f;
        box.max = size * 0.5f;
        box.max.Y = size.Y;
        box.Offset(position);
        FitToBox(box);
        if (smoke) {
            (Xform&)*smoke = *this;
            smoke->SetSize(Vec3(size.X * 1.5, smokeHeight, size.Z * 1.5));
        }
        changed = false;
    }
    if (size.LengthSquared() > 0.01 && MightBeVisible(render, position)) {
        for (int i = FIRE_PARTS - 1; i >= 0; i--)
            parts[i]->Render(render);
    }
    if (smoke)
        smoke->Show();
}

void FireFx::Init(ROCRender* render, bool hasSmoke)
{
    ClearSizes();
    active = true;
    from = NULL;
    to = NULL;
    sizeScale.Set(1.0f, 1.0f, 1.0f);
    if (hasSmoke && !smoke) {
        smoke = new FireSmoke(render);
        smokeHeight = RandomInRange(0.8f, 1.2f) * 300.0f;
    }
    if (this->render) {
        parts[0]->playing = true;
        parts[1]->playing = true;
        parts[2]->playing = true;
        parts[FIRE_GROUND]->playing = true;
        return;
    }
    this->render = render;
    for (int i = 0; i < FLAMES; i++) {
        parts[i] = new ParticleEmitter(&effectCurves.flame, false);
        parts[i]->animates = true;
        parts[i]->shape = PARTICLE_FREE_QUAD;
        parts[i]->slowness *= RandomInRange(0.5f, 1.5f);
        parts[i]->PlayFrom(RandomInRange(0.0f, effectCurves.flame.count - 1));
        parts[i]->renderFlags = FIRE_RENDER_FLAGS;
        parts[i]->vertices[0].v += 0.01;
        parts[i]->vertices[1].v += 0.01;
    }
    parts[FIRE_GROUND] = new ParticleEmitter(&effectCurves.burning, false);
    parts[FIRE_GROUND]->animates = true;
    parts[FIRE_GROUND]->shape = PARTICLE_FREE_QUAD;
    parts[FIRE_GROUND]->slowness *= RandomInRange(0.5f, 1.5f);
    parts[FIRE_GROUND]->PlayFrom(RandomInRange(0.0f, effectCurves.flame.count - 1));
    parts[FIRE_GROUND]->renderFlags = FIRE_RENDER_FLAGS;
    parts[FIRE_GROUND]->vertices[0].v += 0.01;
    parts[FIRE_GROUND]->vertices[1].v += 0.01;
}

FireSizeKey* FireFx::NewKey()
{
    for (int i = 0; i < sizes.count; i++) {
        if (!sizes[i]->used)
            return sizes[i];
    }
    FireSizeKey* key = new FireSizeKey;
    sizes.AddOrReuse(key);
    return key;
}

void FireFx::AddSize(const Vec3& size, int time)
{
    if (!from) {
        from = NewKey();
        from->Set(time, size);
        return;
    }
    FireSizeKey* key = from;
    if (time >= gameClock.time) {
        if (!to) {
            key = to = NewKey();
        } else if (time < to->time) {
            // Turn from the present size to the new one at once
            from->Set(gameClock.time, this->size);
            to->Set(time, size);
            return;
        } else {
            key = NewKey();
        }
    }
    key->Set(time, size);
}

FireFx::~FireFx()
{
    for (int i = 0; i < FIRE_PARTS; i++)
        delete parts[i];
    if (smoke)
        smoke->Stop();
}

FireFx::FireFx() : sizes(DeletePointer<FireSizeKey>)
{
    changed = false;
    memset(parts, 0, sizeof(parts));
    render = NULL;
    smoke = NULL;
}
