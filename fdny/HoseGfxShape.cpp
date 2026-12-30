#include "Hose.h"
#include "Random.h"
#include "Window.h"

// How deep calls are written in place, as in the original
#pragma inline_depth(1)

void HoseGfx::RebuildGeometry()
{
    static Vec3 previous;
    static Vec3 place;
    static Vec3 lower;
    static Vec3 previousLower;
    static Vec3 velocity;
    static Vec3 hitPlace;
    static Vec3 normal;
    static float width;

    wave -= 6.0 * gameClock.delta;
    corners[0].u = wave;
    corners[0].v = 0.0f;
    corners[1].u = wave + waveLength;
    corners[1].v = 0.0f;
    corners[2].u = wave;
    corners[2].v = 0.9f;
    corners[3].u = wave + waveLength;
    corners[3].v = 0.9f;
    geWorld* world = game->GetRender()->GetWorld();
    water.ForgetBounce();
    tube.Reset();
    bool blocked = false;
    int collapsed = 0;
    int i;
    for (i = 0; i < segments; i++) {
        previous = place;
        previousLower = lower;
        if (!blocked) {
            water.Eval(times[i], place, lower, velocity, width, true);
            if (i == 0) {
                previous = place;
                previousLower = lower;
                tube.AddPoint(place, width + width);
                continue;
            }
        }
        bool isWeak = blocked || width <= weak.width * 1.25;
        if (isWeak) {
            CollapseSegment(i);
            collapsed++;
            continue;
        }

        tube.AddPoint(place, width + width);
        corners[0].X = previous.X;
        corners[0].Y = previous.Y;
        corners[0].Z = previous.Z;
        corners[1].X = place.X;
        corners[1].Y = place.Y;
        corners[1].Z = place.Z;
        corners[2].X = previousLower.X;
        corners[2].Y = previousLower.Y;
        corners[2].Z = previousLower.Z;
        corners[3].X = lower.X;
        corners[3].Y = lower.Y;
        corners[3].Z = lower.Z;
        for (int corner = 0; corner < 4; corner++)
            corners[corner].u += waveLength;
        SetPoly(i);

        static geVec3d from;
        static geVec3d to;
        static GE_Collision collision;
        from = previous;
        to = place;
        if (!geWorld_Collision(world, NULL, NULL, &from, &to, 67, GE_COLLIDE_MODELS, 0, NULL, NULL, &collision))
            continue;
        hit = true;
        normal = Vec3(collision.Plane.Normal);
        hitPlace = Vec3(collision.Impact);
        hitPosition = hitPlace;
        hitRadius = strong.hitRadius * thrust + (1.0f - thrust) * weak.hitRadius;

        // The splash points away from the wall like a ball that bounces
        Vec3 away(velocity);
        away *= 1.0f / velocity.Length();
        away += (Dot(away, -normal) * 2.0f) * normal;
        float size = Mix(weak.splashSize, strong.splashSize) * RandomInRange(0.65f, 1.35f);
        impact.position = hitPlace - (size * 20.0f) * away;
        impact.SetAxisZ(away);
        impact.scale.Set(size, size, size);
        int drop = (int)RandomInRange(5.0f, 10.0f);
        Vec3 way;
        for (; drop > 0; drop--) {
            way.X = RandomInRange(-1.75f, 1.75f) * away.X;
            way.Y = RandomInRange(-1.75f, 1.75f) * away.Y;
            way.Z = RandomInRange(-1.75f, 1.75f) * away.Z;
            float speed = velocity.Length();
            float slowness = RandomInRange(1.0f, 3.0f);
            float scale = RandomInRange(0.1f, 0.5f);
            drops.SpawnParticle(hitPlace, speed * way * RandomInRange(0.1f, 0.5f), water.gravity, scale, slowness);
        }
        if (aimed) {
            mark->size = weak.markSize * (1.0f - thrust) + thrust * strong.markSize;
            mark->GetTransform().position = hitPlace;
            mark->GetTransform().ResetAxes();
            mark->GetTransform().RotateX(30.0f);
            mark->GetTransform().RotateY(30.0f);
            mark->GetTransform().SetAxisZ(normal);
            markAngle += Mix(weak.markTurnSpeed, strong.markTurnSpeed) * gameClock.delta;
            mark->GetTransform().TurnZ(markAngle);
            mark->Render(game->GetRender());
        }
        impact.TurnZ(gameClock.delta * 1000.0f);
        blocked = true;
    }
    running = segments - collapsed > 1;
    if (blocked && running)
        impact.Draw();

    if (aimed) {
        aim.ForgetBounce();
        aimTube.Reset();
        if (showAim) {
            for (i = 0; i < 10; i++) {
                aim.Eval(i * (1.0f / 9.0f), place, lower, velocity, width, true);
                aimTube.AddPoint(place, width);
            }
        }
    }
}

void HoseGfx::Init(Xform* owner, int segments, bool aimed)
{
    this->owner = owner;
    this->segments = segments;
    this->aimed = aimed;
    weak.Set(0.0f, 0.8f, 0.0f, 100.0f, Vec3(120.0f, 120.0f, 0.0f), 10.0f);
    pressure = 1.0f;
    strong.Set(4000.0f, 3.0f, 1.75f, 300.0f, Vec3(240.0f, 240.0f, 0.0f), 40.0f);
    maxThrust = 1.0f;
    thrust = 0.0f;
    usage = 0.05f;
    refill = 0.25f;
    refilling = false;
    speed = 0.0f;
    width = 0.0f;
    running = false;
    times = new float[segments];
    int i;
    for (i = 0; i < this->segments; i++) {
        float part = (float)i / (float)(this->segments - 1);
        times[i] = (part * part) * 0.5 + (part * 0.5);
    }
    tube.Init(TUBE_WATER);
    for (i = 0; i < 4; i++)
        corners[i].r = corners[i].g = corners[i].b = corners[i].a = 255.0f;
    geWorld* world = game->GetRender()->GetWorld();
    geBitmap* bitmap = game->GetRender()->GetTexture(3, true);
    for (i = 0; i < this->segments; i++)
        polys.AddOrReuse(geWorld_AddPoly(world, corners, 4, bitmap, GE_TEXTURED_POLY, GE_RENDER_DO_NOT_OCCLUDE_OTHERS, 1.0f));
    waveLength = 0.15f;
    dropCurve.flags = dropCurve.flags & ~ANIM_LOOP | ANIM_STOP_AT_END | ANIM_BLEND_ALPHA;
    wave = 0.0f;
    dropCurve.AddKey(2, 0.2f, 0.75f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    dropCurve.AddKey(2, 0.01f, 0.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    drops.SetRenderManager(game->GetRender(), &dropCurve, true);
    drops.limit = 20;
    impact.Setup(true);
    if (this->aimed) {
        aim.gravity.Set(0.0f, 300.0f, 0.0f);
        markCurve.AddKey(6, 1.0f, 0.75f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
        mark = new ParticleEmitter(&markCurve, false);
        mark->size.Set(240.0f, 240.0f, 0.0f);
        mark->renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
        markAngle = 0.0f;
        aimTube.Init(TUBE_PLAIN);
        aimTube.SetColor(Vec3(64.0f, 64.0f, 0.0f));
        mark->shape = PARTICLE_QUAD;
        showAim = true;
    }
    refillSound.Subscribe("TankRefill", NULL, SOUND_WORLD);
    refilledSound.Subscribe("RefillFinish", NULL, SOUND_WORLD);
}
