#include "PlayerRescue.h"
#include "Random.h"
#include "Tools.h"
#include "Window.h"
#include <math.h>

// How deep calls are written in place, as in the original
#pragma inline_depth(1)

bool Tool_Extinguisher::IsIdle()
{
    return !spraying;
}

void Tool_Extinguisher::SetActive(bool active)
{
    Tool::SetActive(active);
    gauge.SetVisible(active);
    if (!active)
        OnActionRelease();
}

bool Tool_Extinguisher::Refill()
{
    level = 1.0f;
    return true;
}

void Tool_Extinguisher::Point(const Vec3& position, const Vec3& direction)
{
    static Vec3 axisX;
    static Vec3 axisY;
    static Vec3 axisZ;
    model.position = position;
    axisZ.Set(0.0f, 1.0f, 0.0f);
    axisY = -direction * (1.0 / direction.Length());
    axisX = Cross(axisZ, axisY);
    axisZ = Cross(axisY, axisX);
    model.axisX = axisX;
    model.axisY = axisY;
    model.axisZ = axisZ;
    model.Orthonormalize();
}

void Tool_Extinguisher::OnActionPress()
{
    startSound.Play(PLAY_ONCE);
    spraySound.PlayLoop();
    spraying = true;
    nextSteam = gameClock.time + 100;
    moveStart = gameClock.time;
    moveEnd = gameClock.time + 300;
    fromPosition.Set(model.position);
    fromDirection = -model.GetAxisY();
}

void Tool_Extinguisher::OnActionRelease()
{
    if (!spraying)
        return;
    spraySound.Stop();
    endSound.Play(PLAY_ONCE);
    spraying = false;
    moveStart = gameClock.time;
    moveEnd = gameClock.time + 1000;
    fromPosition.Set(model.position);
    fromDirection = -model.GetAxisY();
}

bool Tool_Extinguisher::HandleVerb(ScriptCommand& command)
{
    COMMAND("refill")
        Refill();
    END_COMMAND
    return false;
}

Tool_Extinguisher::Tool_Extinguisher()
{
}

void Tool_Extinguisher::Init(PlayerRescueEnt* player)
{
    InitModel(player, 2);
    model.scale.Set(0.15f, 0.15f, 0.15f);
    usePosition.Set(-20.0f, -20.0f, 30.0f);
    useDirection.Set(0.0f, 0.0f, 1.0f);
    restPosition.Set(-30.0f, -18.0f, 40.0f);
    restDirection.Set(0.2f, -1.0f, 0.1f);
    fromPosition = restPosition;
    fromDirection = restDirection;
    Point(restPosition, restDirection);
    shake = 0.0f;
    startSound.Subscribe("ExtStart", NULL, SOUND_WORLD);
    spraySound.Subscribe("ExtMiddle", NULL, SOUND_WORLD);
    endSound.Subscribe("ExtEnd", NULL, SOUND_WORLD);
    spraying = false;

    sprayCurve.AddKey(1, 0.65f, 1.0f, 0.25f, Vec3(1.0f, 1.0f, 1.0f));
    sprayCurve.AddKey(1, 0.0f, 0.0f, 6.0f, Vec3(1.0f, 1.0f, 1.0f));
    sprayCurve.flags |= ANIM_STOP_AT_END;
    mistCurve.AddKey(2, 0.85f, 1.0f, 0.1f, Vec3(0.75f, 0.75f, 1.0f));
    mistCurve.AddKey(2, 0.0f, 0.0f, 0.25f, Vec3(1.0f, 1.0f, 1.0f));
    mistCurve.flags |= ANIM_STOP_AT_END;
    spray.SetRenderManager(game->GetRender(), &sprayCurve, true);
    mist.SetRenderManager(game->GetRender(), &mistCurve, true);
    spray.limit = 20;
    mist.limit = 20;
    spray.minCount = 1;
    spray.maxCount = 1;
    spray.minWait = 0.01f;
    spray.maxWait = 0.01f;
    spray.minVelocity.Set(0.0f, 0.0f, 7000.0f);
    spray.maxVelocity.Set(0.0f, 0.0f, 7000.0f);
    spray.minSlowness = 0.75f;
    spray.maxSlowness = 1.0f;
    spray.minScale = 0.8f;
    spray.maxScale = 1.2f;
    spray.scale = 1.0f;
    spray.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
    spray.accel.Set(0.0f, 20.0f, 0.0f);
    mist.minCount = 1;
    mist.maxCount = 4;
    mist.minWait = 0.25f;
    mist.maxWait = 0.25f;
    mist.minVelocity.Set(-50.0f, -50.0f, 2000.0f);
    mist.maxVelocity.Set(50.0f, 50.0f, 7000.0f);
    mist.minSlowness = 0.75f;
    mist.maxSlowness = 1.0f;
    mist.minScale = 0.8f;
    mist.maxScale = 1.2f;
    mist.scale = 0.5f;
    mist.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
    mist.accel.Set(0.0f, 75.0f, 0.0f);

    steamCurve.AddKey(14, 2.0f, 0.75f, 3.0f, Vec3(1.0f, 1.0f, 1.0f));
    steamCurve.AddKey(14, 0.0f, 0.0f, 5.0f, Vec3(1.0f, 1.0f, 1.0f));
    steamCurve.flags |= ANIM_STOP_AT_END;
    steam.SetRenderManager(game->GetRender(), &steamCurve, true);
    steam.limit = 10;
    nextSteam = 0;

    gauge.SetBitmaps(game->GetRender(), 600, 601);
    Rect place;
    place.Right = 630;
    place.Left = 566;
    place.Bottom = 455;
    place.Top = 391;
    gauge.SetRect(place, 0.125f, 0.275f, 0.75f, 0.5f, 0.5f, 180.0f);
#ifdef FDNY_MODERN
    gauge.dial.anchor = gauge.needle.anchor = {1.0f, 1.0f};
#endif
    level = 1.0f;
    usage = 0.1f;
}

Tool_Extinguisher::~Tool_Extinguisher()
{
}

void Tool_Extinguisher::PostTick()
{
    Tool::PostTick();
    if (!active)
        return;
    gauge.SetLevel(level);
    if (spraying) {
        // Hard to hold
        double angle = shake + RandomInRange(6.0f, 8.0f) * gameClock.delta;
        shake = angle;
        useDirection.Z = 8.0f;
        Exact side = cos(angle * 0.5);
        Exact up = sin(angle) * 0.5;
        useDirection.X = side;
        useDirection.Y = up - 2.0f;
        shakenPosition.X = side + usePosition.X;
        shakenPosition.Y = up + usePosition.Y;
        shakenPosition.Z = side + usePosition.Z;

        Xform nozzle = XformToWorld(model);
        nozzle.TurnX(-90.0f);
        nozzle.position += nozzle.GetAxisZ() * 20.0f;
        nozzle.position += nozzle.GetAxisY() * 10.0f;
        spray.Emit(nozzle, false);
        nozzle.position += nozzle.GetAxisZ() * 10.0f;
        mist.Emit(nozzle, false);

        // It reaches as far as four places in a row
        static Vec3 places[4];
        int i;
        for (i = 0; i < 4; i++)
            places[i] = nozzle.position + i * 60.0f * nozzle.GetAxisZ();
        hits.Clear();
        EntityListIter all;
        while (Entity* entity = all.GetNext()) {
            if (entity->layer != LAYER_FIRE)
                continue;
            FireRescueEnt* fire = (FireRescueEnt*)entity;
            for (i = 0; i < 4; i++) {
                float heat = fire->fx.GetHeatAt(places[i], 60.0f);
                if (heat < 0.001)
                    continue;
                hits.Add(entity, places[i], heat * 2.0f);
                if (fire->strength < 0.05)
                    continue;
                if (gameClock.time >= nextSteam) {
                    nextSteam = gameClock.time + RandomInRange(10.0f, 250.0f);
                    ParticleEmitter* cloud = steam.AllocParticle(fire->fx.GetPosition());
                    if (cloud) {
                        cloud->GetAccelRef().Set(0.0f, 0.0f, 0.0f);
                        cloud->GetVelocityRef().Set(
                            RandomInRange(-50.0f, 50.0f), RandomInRange(100.0f, 400.0f), RandomInRange(-50.0f, 50.0f));
                        cloud->renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
                    }
                }
            }
        }
        level -= gameClock.delta * usage;
        if (level < 0.0f) {
            OnActionRelease();
            level = 0.0f;
        }
    }

    if (gameClock.time >= moveStart && gameClock.time < moveEnd) {
        float part = (float)(gameClock.time - moveStart) / (int)(moveEnd - moveStart);
        Vec3 position;
        Vec3 direction;
        if (spraying) {
            position = shakenPosition;
            direction = useDirection;
        } else {
            position = restPosition;
            direction = restDirection;
        }
        position = fromPosition + (position - fromPosition) * part;
        direction = fromDirection + (direction - fromDirection) * part;
        Point(position, direction);
    } else if (spraying) {
        Point(shakenPosition, useDirection);
    }
}
