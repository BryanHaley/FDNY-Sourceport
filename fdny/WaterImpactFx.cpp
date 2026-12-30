#include "Hose.h"
#include "Random.h"
#include "Window.h"
#include <math.h>

void WaterImpactFx::Setup(bool withDrops)
{
    this->withDrops = withDrops;
    width = 90.0f;
    length = 125.0f;
    if (!withDrops)
        return;
    curve.AddKey(1, 0.5f, 1.0f, 1.0f, Vec3(0.9f, 0.9f, 1.0f));
    curve.AddKey(1, 0.5f, 0.0f, 3.0f, Vec3(1.0f, 1.0f, 1.0f));
    curve.flags = curve.flags & ~ANIM_LOOP | ANIM_STOP_AT_END;
    drops.SetRenderManager(game->GetRender(), &curve, true);
    drops.limit = 5;
    drops.minCount = 1;
    drops.maxCount = 2;
    drops.minWait = 0.05f;
    drops.maxWait = 0.1f;
    drops.minVelocity.Set(0.0f, 250.0f, 0.0f);
    drops.maxVelocity.Set(0.0f, 300.0f, 0.0f);
    drops.minSlowness = 0.75f;
    drops.maxSlowness = 1.0f;
    drops.minScale = 2.0f;
    drops.maxScale = 5.0f;
    drops.scale = 1.0f;
    drops.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
    drops.accel.Set(0.0f, 20.0f, 0.0f);
}

void WaterImpactFx::Draw()
{
    geBitmap* bitmap = game->GetRender()->GetTexture(4, true);
    // Two ragged cones, one inside the other. The first corner is their tip.
    float radii[2] = { width, (float)(width * 0.75) };
    float lengths[2] = { length, length + length };
    GE_LVertex corners[3];
    corners[0].X = position.X;
    corners[0].Y = position.Y;
    corners[0].Z = position.Z;
    corners[0].a = 255.0f;
    corners[0].u = 0.5f;
    corners[0].v = 0.0f;
    corners[1].a = 255.0f;
    corners[1].v = 1.0f;
    corners[2].a = 255.0f;
    corners[2].v = 1.0f;
    corners[0].r = corners[0].g = corners[0].b = 255.0f;
    corners[1].r = corners[1].g = corners[1].b = 255.0f;
    corners[2].r = corners[2].g = corners[2].b = 255.0f;
    Vec3 edge;
    for (int cone = 0; cone < 2; cone++) {
        for (int step = 0; step < 6; step++) {
            float turn = step * 0.2f;
            float radius = ((RandomFloat() + 1.0) * 0.5) * radii[cone];
            float depth = (RandomFloat() * 0.25 + 0.75) * lengths[cone];
            double angle = turn * (GE_PI * 2.0);
            edge.Set(cos(angle) * radius, sin(angle) * radius, depth);
            edge = PointToParent(*this, edge);
            if (step == 0) {
                corners[1].X = edge.X;
                corners[1].Y = edge.Y;
                corners[1].Z = edge.Z;
                corners[1].u = 0.0f;
                continue;
            }
            corners[2].X = edge.X;
            corners[2].Y = edge.Y;
            corners[2].Z = edge.Z;
            corners[2].u = turn * 3.0f;
            corners[0].u = corners[2].u;
            geWorld_AddPolyOnce(game->GetRender()->GetWorld(), corners, 3, bitmap, bitmap ? GE_TEXTURED_POLY : GE_GOURAUD_POLY,
                GE_RENDER_DO_NOT_OCCLUDE_OTHERS, 1.0f);
            corners[1].X = corners[2].X;
            corners[1].Y = corners[2].Y;
            corners[1].Z = corners[2].Z;
            corners[1].u = corners[2].u;
        }
    }
    if (withDrops)
        drops.Emit(*this, false);
}

WaterImpactFx::~WaterImpactFx()
{
}

WaterImpactFx::WaterImpactFx()
{
}
