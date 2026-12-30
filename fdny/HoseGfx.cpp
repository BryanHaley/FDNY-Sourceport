#include "Hose.h"
#include "Random.h"
#include "Window.h"

void HoseGfx::Refill()
{
    refilling = true;
    refillSound.PlayLoop();
}

void HoseGfx::CollapseSegment(int segment)
{
    // Far below the level
    corners[0].X = corners[0].Z = 0.0f;
    corners[0].Y = -1000000.0f;
    corners[1].X = corners[1].Z = 0.0f;
    corners[1].Y = -1000000.0f;
    corners[2].X = corners[2].Z = 0.0f;
    corners[2].Y = -1000000.0f;
    corners[3].X = corners[3].Z = 0.0f;
    corners[3].Y = -1000000.0f;
    SetPoly(segment);
}

void HoseGfx::Collapse()
{
    for (int i = 0; i < segments; i++)
        CollapseSegment(i);
    tube.Reset();
}

void HoseGfx::UpdateEx(const Vec3& position, const Vec3& direction, bool on)
{
    this->direction = direction;
    float seconds = gameClock.delta;
    if (refilling) {
        pressure += seconds * refill;
        if (pressure >= 1.0) {
            refilledSound.Play(PLAY_ONCE);
            refilling = false;
            pressure = 1.0f;
            refillSound.Stop();
        }
        thrust = geFloat_Rounded(thrust + (0.0f - thrust) * 0.2);
    } else if (on) {
        pressure -= (seconds * usage) * thrust;
        if (pressure < 0.0f) {
            pressure = 0.0f;
            refilling = true;
        }
        thrust = geFloat_Rounded(thrust + (maxThrust - thrust) * 0.2);
    } else {
        pressure += (seconds * refill) * 0.025;
        if (pressure >= 1.0)
            pressure = 1.0f;
        thrust = geFloat_Rounded(thrust + (0.0f - thrust) * 0.2);
    }
    speed = (1.0f - thrust) * weak.speed + strong.speed * thrust;
    width = (1.0f - thrust) * weak.width + thrust * strong.width;
    water.Push(position, direction * speed, width);
    if (aimed) {
        Vec3 down(0.0f, -1.0f, 0.0f);
        Vec3 flat(direction.X, 0.0f, direction.Z);
        Vec3 way = -flat * 0.05f - owner->GetAxisZ() * 0.5125f + down * 0.4f - owner->GetAxisX() * 0.025f;
        aim.Push(position, way * 2000.0f, strong.width * 0.75 + width * 0.25);
    }
    hit = false;
    RebuildGeometry();
}

void HoseGfx::Update(const Vec3& position)
{
    UpdateEx(position, direction, false);
}

HoseGfx::~HoseGfx()
{
    if (times)
        delete[] times;
    geWorld* world = game->GetRender()->GetWorld();
    for (int i = 0; i < polys.Count(); i++)
        geWorld_RemovePoly(world, polys[i]);
    delete mark;
}

HoseGfx::HoseGfx() : water(0.75f, 0.05f), aim(0.5f, 0.05f)
{
    times = NULL;
    mark = NULL;
}

