#include "PlayerRescue.h"
#include "Tools.h"
#include "Window.h"
#include <math.h>

bool axeHitSomething;

inline bool WouldHit(Entity* entity, const Vec3& center, const Vec3& way, Vec3& hit, Vec3& normal)
{
    return game->GetRender()->TraceToFloor(center, entity->GetBounds()->min, entity->GetBounds()->max, way, hit, normal);
}

void Tool_Axe::Tick()
{
    if (twoAxes)
        right.Tick();
    left.Tick();
}

void Tool_Axe::PostTick()
{
    if (twoAxes)
        right.PostTick();
    left.PostTick();
}

void Tool_Axe::OnActionPress()
{
    secondStart = gameClock.time + 100;
}

void Tool_Axe::OnActionRelease()
{
    if (twoAxes)
        right.OnActionRelease();
    left.OnActionRelease();
}

bool Tool_Axe::IsIdle()
{
    if (twoAxes && !right.IsIdle())
        return false;
    if (!left.IsIdle())
        return false;
    return true;
}

void Tool_Axe::Init(PlayerRescueEnt* player)
{
    InitModel(player, -1);
    right.Init(player);
    left.Init(player);
}

void Tool_Axe::SetActive(bool active)
{
    Tool::SetActive(active);
    if (twoAxes)
        right.SetActive(active);
    left.SetActive(active);
}

void Tool_Axe::SetTwoAxes(bool two)
{
    twoAxes = two;
    if (twoAxes && active) {
        secondStart = gameClock.time + 100;
        right.SetActive(true);
    }
}

void AxeSwing::SetActive(bool active)
{
    Tool::SetActive(active);
    if (!active)
        player->rooted = false;
}

bool AxeSwing::IsIdle()
{
    return state == IDLE;
}

void AxeSwing::BeginReturn(float time)
{
    state = RETURNING;
    swingTime = time;
    mover.Bind(&player->mover, false);
}

void AxeTrail::Draw()
{
    mark.Render(game->GetRender());
    if (target && fabs(target->time - targetTime) > 0.01)
        mark.playing = false;
}

void Tool_Axe::OnActionHold()
{
    bool both = twoAxes;
    axeHitSomething = false;
    if (both && gameClock.time > secondStart)
        right.OnActionHold();
    left.OnActionHold();
    if (axeHitSomething) {
        if (twoAxes)
            right.BeginReturn(0.75f);
        left.BeginReturn(0.75f);
    }
}

void AxeSwing::SetSwingTime(float time)
{
    lastSwingTime = swingTime;
    swingTime = time;
    model.AdvanceMotionTime(time);
    model.actor->ApplyPose();
    geXForm3d bone;
    geActor_GetBoneTransformByIndex(model.actor->actor, 0, &bone);
    grip = Vec3(bone.Translation);
    geActor_GetBoneTransformByIndex(model.actor->actor, 1, &bone);
    bladeTop = Vec3(bone.Translation);
    geActor_GetBoneTransformByIndex(model.actor->actor, 2, &bone);
    bladeCenter = Vec3(bone.Translation);
}

void AxeSwing::PushPlayerBack()
{
    Vec3 normal;
    Vec3 hit;
    Vec3 center;
    Vec3 way;
    center = player->GetBounds()->center;
    way = player->GetTransform()->GetAxisZ() * 20.0f;
    if (!game->GetRender()->TraceToFloor(center, player->GetBounds()->min, player->GetBounds()->max, way, hit, normal))
        return;
    // As far from the wall as it is too near
    way = hit - (center + way);
    if (game->GetRender()->TraceToFloor(center, player->GetBounds()->min, player->GetBounds()->max, way, hit, normal))
        way = hit - center;
    player->GetTransform()->position += way;
    player->velocity.X = 0.0f;
    player->velocity.Z = 0.0f;
}

AxeTrail::AxeTrail(ParticleCurve* curve) : mark(curve, false)
{
    mark.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
}

void AxeSwing::AdvanceSwing(float speed)
{
    float time = gameClock.delta * speed + swingTime;
    if (time > 1.0) {
        time = 0.0f;
        state = IDLE;
    }
    SetSwingTime(time);
    marks[0]->GetTransform().position = bladeTop;
    marks[1]->GetTransform().position = bladeCenter;

    // The view nods with the blow
    Vec3 turn(25.0f, -100.0f, 0.0f);
    Vec3 shift(12.5f, -7.5f, 10.0f);
    double angle = swingTime * 3.0f * (PI * 1.5);
    float part = (float)ExactSin(angle);
    if (angle > PI * 3.0)
        part = 0.0f;
    else if (angle > PI * 2.0)
        part *= 0.2;
    else if (angle > PI)
        ;
    else
        part *= 0.2;
    cameraTurn = part * turn;
    cameraShift = part * shift;
}

AxeSwing::AxeSwing(bool fromRight)
    : marks(DeletePointer<ParticleEmitter>), trails(DeletePointer<AxeTrail>)
{
    unused = 0;
    this->fromRight = fromRight;
}

void AxeSwing::Init(PlayerRescueEnt* player)
{
    InitModel(player, fromRight ? 6 : 1);
    name = "axe";
    markCurve.AddKey(2, 1.0f, 1.0f, 0.5f, Vec3(1.0f, 1.0f, 0.0f));
    markCurve.AddKey(2, 1.0f, 1.0f, 0.5f, Vec3(1.0f, 0.0f, 0.0f));
    markCurve.AddKey(2, 1.0f, 1.0f, 0.5f, Vec3(0.0f, 0.0f, 1.0f));
    markCurve.flags = 0;
    marks.AddOrReuse(new ParticleEmitter(&markCurve, false));
    marks.AddOrReuse(new ParticleEmitter(&markCurve, false));
    marks.AddOrReuse(new ParticleEmitter(&markCurve, false));
    for (int i = 0; i < marks.Count(); i++) {
        marks[i]->animates = false;
        marks[i]->PlayFrom(i);
        marks[i]->renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
    }
    trailCurve.AddKey(704, 1.0f, 0.5f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    state = IDLE;
    stuckTime = 300;
    dust.Init();
    dust.Stop();
    lastSwingTime = 0.0f;
    swingTime = 0.0f;
    swingSound.Subscribe("AxeSwing", NULL, SOUND_WORLD);
    woodSound.Subscribe("AxeHitWood", NULL, SOUND_WORLD);
    otherSound.Subscribe("AxeHitOther", NULL, SOUND_WORLD);
    doorSound.Subscribe("WoodDoorBreak", NULL, SOUND_WORLD);
}

AxeSwing::~AxeSwing()
{
}

void AxeSwing::OnActionHold()
{
    if (state == IDLE) {
        session->players.current->GetStats().IncStat("Axe Hits");
        state = SWINGING;
        swingSound.Play(PLAY_ONCE);
    } else if (state == STUCK && gameClock.time > hitTime + stuckTime) {
        BeginReturn(1.0f);
    }
}

Tool_Axe::Tool_Axe() : right(true), left(false)
{
    secondStart = 0;
    twoAxes = false;
}

void AxeSwing::ResolveHit()
{
    AdvanceSwing(1.0f);
    if (!(lastSwingTime < 0.275 && swingTime > 0.275))
        return;

    // What is in front of the player, a little to the side of the axe?
    Vec3 hit;
    Vec3 normal;
    Vec3 start;
    Vec3 way;
    XFormAnimMover& eyes = player->mover;
    start = eyes.position + eyes.GetAxisY() * 20.0f;
    start += (float)((fromRight ? 1 : 0) * 2 - 1) * eyes.GetAxisX() * 10.0f;
    way = eyes.GetAxisZ() * 100.0f - eyes.GetAxisY() * 60.0f;
    bool missed = !game->GetRender()->TraceToFloor(
        start, Vec3(-6.0f, -6.0f, -6.0f), Vec3(6.0f, 6.0f, 6.0f), way, hit, normal);
    if (missed)
        return;

    session->players.current->GetStats().AddStat("Axe Hits", 1);
    hit += player->mover.GetAxisZ() * 6.0f;
    hitTime = gameClock.time;
    hitPlace = *player->GetTransform();
    mover.Bind(NULL, true);
    SetSwingTime(1.99f);
    mover.position += hit - bladeCenter + normal * -3.0f;
    dust.Edit()->position = bladeCenter;
    dust.Edit()->SetAxisY(normal);
    dust.Burst();
    swingSound.Stop();
    state = STUCK;

    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_BMODEL)
            continue;
        BModelEnt* object = (BModelEnt*)entity;
        if (!object->box.OverlapsSphere(hit, 8.0f))
            continue;
        int result = object->Chop(hit);
        if (!result)
            continue;
        if (!(result & CHOP_HANDLED)) {
            if (result & CHOP_BROKE)
                doorSound.Play(PLAY_ONCE);
            else if (result & CHOP_HIT)
                woodSound.Play(PLAY_ONCE);
        }
        if (result & CHOP_BROKE) {
            state = RETURNING;
            swingTime = 0.5f;
            mover.Bind(&player->mover, false);
        }
        axeHitSomething = true;
        return;
    }
    otherSound.Stop();
    otherSound.Play(PLAY_ONCE);
}

void AxeSwing::Tick()
{
    if (!active)
        return;
    player->rooted = false;
    model.actor->framed = true;
    switch (state) {
    case IDLE:
        break;
    case SWINGING:
        ResolveHit();
        break;
    case STUCK:
        model.actor->framed = false;
        if ((hitPlace.position - player->GetTransform()->position).Length() > 20.0f)
            BeginReturn(0.75f);
        break;
    case RETURNING:
        AdvanceSwing(1.0f);
        break;
    }
    for (int i = 0; i < trails.Count(); i++)
        trails[i]->Draw();
}
