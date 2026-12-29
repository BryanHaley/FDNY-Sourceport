#include "Easing.h"
#include "PlayerRescue.h"
#include "Random.h"
#include "Tools.h"
#include "Window.h"

bool Tool_Hose::IsIdle()
{
    return !spraying && !stream.IsRunning();
}

void Tool_Hose::OnActionPress()
{
    spraySound.PlayLoop();
    spraying = true;
    nextSteam = gameClock.time + 100;
}

void Tool_Hose::OnActionRelease()
{
    if (spraying) {
        spraySound.Stop();
        spraying = false;
    }
}

void Tool_Hose::SetState(int state)
{
    int before = this->state;
    if (before == state)
        return;
    this->state = state;
    if ((before == HOSE_NONE || before == HOSE_ON_FLOOR) && (state == HOSE_CARRIED || state == HOSE_IN_HAND))
        game->GetPlayer()->hud.OnEvent(6, 4);
    else
        game->GetPlayer()->hud.OnEvent(5, 0);
}

bool Tool_Hose::GetPull(Vec3& direction)
{
    if (!taut)
        return false;
    direction = pull;
    return true;
}

void Tool_Hose::SetActive(bool active)
{
    Tool::SetActive(active);
    lengthText.SetVisible(active);
    if (!active) {
        // It cannot be put away, only dropped
        if (state == HOSE_IN_HAND)
            SetState(HOSE_ON_FLOOR);
        OnActionRelease();
        stream.Collapse();
    }
}

void Tool_Hose::Tick()
{
    isNear = rope.FindNodeNear(game->GetPlayer()->GetTransform()->position, 216.0f, &nearPlace);
    if (isNear)
        nearPlace.Y += 40.0f;
}

int Tool_Hose::GetUseTarget(RegionRef& region)
{
    return game->GetPlayer()->CanTakeHose(this, region);
}

void Tool_Hose::OnUsed(int action)
{
    game->GetPlayer()->TakeHose(this, action);
}

Tool_Hose::Tool_Hose()
{
}

bool Tool_Hose::IsMissing()
{
    return state == HOSE_ON_FLOOR || state == HOSE_NONE;
}

void Tool_Hose::Init(PlayerRescueEnt* player)
{
    InitModel(player, 3);
    model.scale.Set(0.85f, 0.85f, 0.85f);
    model.position = Vec3(-10.0f, -15.0f, 21.0f);
    state = HOSE_NONE;
    stream.Init(this->player->GetTransform(), 15, false);
    stream.usage = 0.0f;
    stream.weak.Set(0.0f, 0.8f, 0.0f, 100.0f, Vec3(120.0f, 120.0f, 0.0f), 10.0f);
    stream.strong.Set(2500.0f, 1.5f, 1.75f, 300.0f, Vec3(240.0f, 240.0f, 0.0f), 40.0f);
    startSound.Subscribe("ExtStart", NULL, SOUND_WORLD);
    spraySound.Subscribe("HoseSpray", NULL, SOUND_WORLD);
    endSound.Subscribe("ExtEnd", NULL, SOUND_WORLD);
    spraying = false;

    sprayCurve.AddKey(1, 0.65f, 0.5f, 0.25f, Vec3(1.0f, 1.0f, 1.0f));
    sprayCurve.AddKey(1, 0.0f, 0.0f, 3.0f, Vec3(1.0f, 1.0f, 1.0f));
    sprayCurve.flags |= ANIM_STOP_AT_END;
    mistCurve.AddKey(2, 0.85f, 1.0f, 0.075f, Vec3(0.75f, 0.75f, 1.0f));
    mistCurve.AddKey(2, 0.0f, 0.0f, 0.25f, Vec3(1.0f, 1.0f, 1.0f));
    mistCurve.flags |= ANIM_STOP_AT_END;
    spray.SetRenderManager(game->GetRender(), &sprayCurve, true);
    mist.SetRenderManager(game->GetRender(), &mistCurve, true);
    spray.limit = 10;
    mist.limit = 20;
    spray.minCount = 1;
    spray.maxCount = 1;
    spray.minWait = 0.25f;
    spray.maxWait = 0.5f;
    spray.minVelocity.Set(0.0f, 0.0f, 300.0f);
    spray.maxVelocity.Set(0.0f, 0.0f, 500.0f);
    spray.minSlowness = 0.75f;
    spray.maxSlowness = 1.0f;
    spray.minScale = 0.8f;
    spray.maxScale = 1.2f;
    spray.scale = 0.75f;
    spray.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
    spray.accel.Set(0.0f, -20.0f, 0.0f);
    mist.minCount = 1;
    mist.maxCount = 4;
    mist.minWait = 0.1f;
    mist.maxWait = 0.1f;
    mist.minVelocity.Set(-50.0f, -50.0f, 200.0f);
    mist.maxVelocity.Set(50.0f, 50.0f, 500.0f);
    mist.minSlowness = 0.75f;
    mist.maxSlowness = 1.0f;
    mist.minScale = 0.8f;
    mist.maxScale = 1.2f;
    mist.scale = 0.5f;
    mist.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
    mist.accel.Set(0.0f, -75.0f, 0.0f);

    steamCurve.AddKey(14, 2.0f, 0.75f, 3.0f, Vec3(1.0f, 1.0f, 1.0f));
    steamCurve.AddKey(14, 0.0f, 0.0f, 5.0f, Vec3(1.0f, 1.0f, 1.0f));
    steamCurve.flags |= ANIM_STOP_AT_END;
    steam.SetRenderManager(game->GetRender(), &steamCurve, true);
    steam.limit = 10;
    nextSteam = 0;

    lengthText.Init(1, true, -1);
#ifdef FDNY_MODERN
    lengthText.anchor = {1.0f, 1.0f};
#endif
    nozzleSpray.Setup(false);
    nozzleSpray.SetWidth(20.0f);
    nozzleSpray.SetLength(30.0f);
    rope.Init();
    UseTarget::Register();
}

Tool_Hose::~Tool_Hose()
{
}

void Tool_Hose::DouseFires()
{
    if (!stream.hit)
        return;
    float radius = stream.hitRadius;
    hits.Clear();
    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_FIRE)
            continue;
        FireRescueEnt* fire = (FireRescueEnt*)entity;
        float heat = fire->fx.GetHeatAt(stream.hitPosition, radius);
        if (heat < 0.001)
            continue;
        fire->Douse(stream.hitPosition, heat, true);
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

#pragma float_control(precise, on, push) // rounds every step, as the original did
void Tool_Hose::PostTick()
{
    Tool::PostTick();
    rope.SetVisible(state == HOSE_IN_HAND || state == HOSE_ON_FLOOR);
    rope.highlighted = state == HOSE_ON_FLOOR;
    if (state == HOSE_ON_FLOOR) {
        rope.Advance(NULL);
        rope.RebuildTubes();
        return;
    }
    if (!rope.IsVisible())
        return;

    model.position.Z = Damp(model.position.Z, (float)(spraying ? 15 : 21), 0.1f);
    Xform nozzle = XformToWorld(model);
    nozzle.position = PointToParent(nozzle, Vec3(0.0f, 0.0f, 8.0f));
    if (spraying) {
        spray.Emit(nozzle, false);
        nozzle.position += nozzle.GetAxisZ() * 5.0f;
        mist.Emit(nozzle, false);
        nozzleSpray.Xform::operator=(nozzle);
        nozzleSpray.position += -5.0f * nozzleSpray.GetAxisZ();
        nozzleSpray.TurnZ(gameClock.time * 0.02);
        float size = RandomFloat() * 0.25 + 0.75;
        nozzleSpray.scale.Set(size, size, size);
        nozzleSpray.Draw();
        DouseFires();
    }
    PlayerRescueEnt* holder = game->GetPlayer();
    Vec3 center = holder->GetBounds()->center;
    rope.Advance(&center);
    rope.RebuildTubes();
    stream.UpdateEx(nozzle.position, nozzle.GetAxisZ(), spraying);

    float used = rope.GetLength();
    float length = rope.GetFullLength();
    int feet = (int)(used * (1.0 / 24.0));
    int allFeet = (int)(length * (1.0 / 24.0));
    if (feet > allFeet)
        feet = allFeet;
    String text;
    text.Format("%d/%d", feet, allFeet);
    Rect place;
    place.Left = 0;
    place.Right = 630;
    place.Top = 350;
    place.Bottom = 480;
    lengthText.SetText(text, place, 1, false);
    recoil = -nozzle.GetAxisZ() * stream.thrust * 50.0f;
    if (used < length * 0.9) {
        taut = false;
    } else {
        taut = true;
        pull = (rope.GetTipPrevious() - rope.GetTip()).Normalized();
        pull.Y = 0.0f;
    }
}
#pragma float_control(pop)

void UseHoseInlines()
{
    void (WaterImpactFx::*setSize)(float) = &WaterImpactFx::SetWidth;
    setSize = &WaterImpactFx::SetLength;
    void (StreamTube::*setVisible)(bool) = &StreamTube::SetVisible;
    bool (HoseRopeGfx::*show)(bool) = &HoseRopeGfx::SetVisible;
    bool (HoseRopeGfx::*isVisible)() = &HoseRopeGfx::IsVisible;
    bool (HoseGfx::*isRunning)() = &HoseGfx::IsRunning;
}
