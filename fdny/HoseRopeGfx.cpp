#include "GameTime.h"
#include "HoseRope.h"

// Units in a foot
#define FEET 24.0

#define HOSE_RADIUS 5.0f
#define NOZZLE_RADIUS 6.0f

HoseRopeGfx::~HoseRopeGfx()
{
}

void HoseRopeGfx::Advance(const Vec3* pulledTo)
{
    if (FirstNode())
        Step(pulledTo, gameClock.delta);
}

void ClearTransform(geXForm3d* transform)
{
    memset(transform, 0, sizeof(geXForm3d));
    transform->AX = transform->BY = transform->CZ = 1.0f;
}

float FeetToUnits(float feet)
{
    return feet * FEET;
}

bool HoseWorldCollider::Clip(const Vec3& from, const Vec3& to, Vec3& hit, Vec3& normal)
{
    Vec3 start(from);
    return SweepBox(start, to, 15.0f, &hit, &normal);
}

void HoseRope::SetLengthInFeet(float feet)
{
    SetNodeCount((int)(feet * FEET / segmentLength));
}

void HoseRopeGfx::Init()
{
    tube.Init(TUBE_PLAIN);
    tube.SetColor(Vec3(128.0f, 64.0f, 32.0f));
    nozzle.Init(TUBE_PLAIN);
    nozzle.SetColor(Vec3(96.0f, 96.0f, 96.0f));
    nozzle.SetSides(8);
    nozzle.SetBright(true);
    nozzle.SetVisible(false);
}

HoseRopeGfx::HoseRopeGfx()
{
    SetGravity(Vec3(0.0f, -5000.0f, 0.0f));
    SetMass(1.0f);
    SetCollider(new HoseWorldCollider);
    SetNodeCount((int)(240.0f / GetSegmentLength()));
}

// How deep calls are written in place, as in the original
#pragma inline_depth(1)
void HoseRopeGfx::RebuildTubes()
{
    tube.Reset();
    for (Vec3* node = FirstNode(); node; node = NextNode())
        tube.AddPoint(*node, HOSE_RADIUS);
    if (!highlighted)
        return;
    int count = tube.GetCount();
    if (count < 2)
        return;
    Vec3 before = tube.EditPoint(count - 2);
    Vec3 tip = tube.EditPoint(count - 1);
    Vec3 end = tip + 5.0f * (tip - before).Normalized();
    nozzle.Reset();
    nozzle.AddPoint(tip, NOZZLE_RADIUS);
    nozzle.AddPoint(end, NOZZLE_RADIUS);
    nozzle.Finish();
    nozzle.SetVisible(true);
}
