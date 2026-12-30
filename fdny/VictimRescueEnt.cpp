#include "Easing.h"
#include "PlayerRescue.h"
#include "Random.h"
#include "Victims.h"
#include "Window.h"
#include "WorldTrace.h"
#include <map>
#include <math.h>
#ifdef FDNY_MODERN
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "rescue\\VictimRescueEnt.cpp"

// Lengths are in inches times two: 24 is a foot
enum { MAX_OBSTACLES = 10, ALL_POSES = 6, MIXED_VICTIM = 14 };

void VictimRescueEnt::Tick()
{
    if (!deleteRequested)
        ScriptActor::Tick();
}

// Lets a rescued victim flicker faster and faster until it is gone
void VictimRescueEnt::UpdateFadeFlicker()
{
    if (flickerTime == -1)
        return;
    if (gameClock.time > cheerTime && gameClock.time > flickerTime) {
        if (cheerTime > 0) {
            if (voice)
                voice->PlaySound();
            cheerTime = 0;
        }
        flickerInterval -= 5;
        if (flickerInterval != 0) {
            flickerTime = flickerInterval + gameClock.time;
            visible = !visible;
        } else {
            visible = false;
            flickerTime = -1;
        }
        animator.SetEnabled(visible);
    }
}

void VictimRescueEnt::SetIdlePose(int pose)
{
    if (pose == 0) {
        animator.Stop();
        return;
    }
    if (animator.motionCount != ALL_POSES) {
        animator.PlayMotionByIndex(RandomBelow(animator.motionCount), 0.2f, false);
        state = VICTIM_WAITING;
        return;
    }
    if (pose == 1) {
        animator.PlayMotionByIndex(RandomBelow(3), 1.0f, false);
        return;
    }
    int motion = RandomBelow(3) + 3;
    switch (motion) {
    case 3:
        walkSpeed = 50.4f;
        break;
    case 4:
        walkSpeed = 19.2f;
        break;
    case 5:
        walkSpeed = 19.2f;
        break;
    }
    animator.PlayMotionByIndex(motion, 1.0f, false);
}

// 1: a is larger, 0: as good as equal, -1: b is larger
int CompareFloats(float a, float b, int bits)
{
    if (AlmostEqual(a, b, 2))
        return 0;
    if (a > b)
        return 1;
    return -1;
}

VictimRescueEnt_Class::VictimRescueEnt_Class()
{
    key.Set("RCS_VictimRescue", 100);
}

static Bounds* playerBounds;

void VictimRescueEnt::Touch(Entity* other)
{
    if (state == VICTIM_CARRIED || state == VICTIM_RESCUED)
        return;
    if (other->layer != LAYER_PLAYER)
        return;
    Bounds* player = other->GetBounds();
    playerBounds = player;
    if (!player)
        return;
    float reach = data->reach;
    if (CompareFloats(reach, 0.0f, 2) <= 0)
        reach = 60.0f;
    if (position.X + reach < player->min.X + player->center.X)
        return;
    if (position.X - reach > player->max.X + player->center.X)
        return;
    if (position.Z + reach < player->min.Z + player->center.Z)
        return;
    if (position.Z - reach > player->max.Z + player->center.Z)
        return;
    if (position.Y + reach < player->min.Y + player->center.Y)
        return;
    if (position.Y - reach > player->max.Y + player->center.Y)
        return;
    PostMessage(other->GetHandle(), MESSAGE_VICTIM, this);
}

void VictimRescueEnt::UpdateBounds()
{
    bounds.center = position;
    bounds.max = Vec3(24.0f, 24.0f, 24.0f);
    bounds.min = -bounds.max;
    bounds.radius = Larger(bounds.max.Length(), bounds.min.Length());
}

bool VictimRescueEnt::ForceSpawnSpot(int index)
{
    if (index < 0 || index >= spots.count)
        return false;
    ResetAxes();
    position = spots[index]->position;
    TurnY(CLOCK_TO_DEGREES(spots[index]->direction));
    return true;
}

void VictimRescueEnt::RegisterSpawnSpot(const Vec3& position, float direction)
{
    SpawnSpot* spot = (SpawnSpot*)operator new(sizeof(SpawnSpot));
    spot->position = position;
    spot->direction = direction;
    spots.AddOrReuse(spot);
    (GenErr(SOURCE_FILE, 60) << "TE_VictimRescue (" << data->name << "): Registering SpawnSpot").Commit(LOG_MESSAGE);
}

// Whether a victim that walks around can take this step
bool VictimRescueEnt::CanReachOffset(const Vec3& offset)
{
    ROCRender* render = game->GetRender();
    Vec3 to(roamTarget + offset);
    if (session->debugVictims) {
        ROCRender* render = game->GetRender();
        render->DrawTube(to, to + Vec3(0.0f, 24.0f, 0.0f), 0, 255, 0, 5.0f);
    }

    Vec3 hit;
    Vec3 normal;
    if (offset.LengthSquared() < 0.001)
        return false;
    if ((to - home).LengthSquared() > roamRadius * roamRadius)
        return false;
    if (render->TraceToFloor(roamTarget, bounds.min, bounds.max, offset, hit, normal))
        return false;
    for (int i = 0; i < obstacles.Count(); i++) {
        if ((obstacles.Edit(i).center - to).LengthSquared() < obstacles.Edit(i).radiusSquared)
            return false;
    }

    // The floor has to be as high on both sides of the way
    Vec3 left(roamTarget + offset.RotatedY(15.0f));
    Vec3 right(roamTarget + offset.RotatedY(-15.0f));
    float feet = (float)fabs(bounds.min.Y);
    float depth = 240.0 + feet;
    Vec3 floor;
    float height = roamTarget.Y - feet;
    if (!TraceGroundHeight(left, depth, &floor) || fabs(floor.Y - height) > 6.0)
        return false;
    if (!TraceGroundHeight(right, depth, &floor) || fabs(floor.Y - height) > 6.0)
        return false;
    return true;
}

// Chooses the next step once the last one is almost done: towards the player when they see each other,
// away from the player who comes close, or else straight on
#pragma float_control(precise, on, push) // rounds every step, as the original did
void VictimRescueEnt::AdvanceRoamTarget()
{
    Vec3 step;
    Vec3 way(roamTarget - position);
    if (way.LengthSquared() > 5184.0f)
        return;
    if (stuck) {
        roamStep.SetLength(RandomInRange(6.0f, 18.0f));
        roamStep = roamStep.RotatedY(RandomFloat() * 360.0f);
        roamStep.Y = 0.0f;
        step = roamStep;
        if (!CanReachOffset(step))
            return;
        stuck = false;
    } else {
        Vec3 player(game->GetPlayer()->GetTransform()->position);
        if (roamTarget.IsWithin(player, 432.0f) && GetTransform()->AngleToPoint(player) < 45.0f &&
            IsLineClearInLevel(roamTarget, player, false)) {
            step = 12.0f * (player - roamTarget).Normalized();
            float distance = (player - roamTarget).LengthSquared();
            if (game->GetPlayer()->carried || distance < 2304.0f ||
                game->GetPlayer()->GetTransform()->AngleToPoint(roamTarget) > 45.0f)
                step = -step;
            else if (distance < 36864.0f)
                RandomBelow(15);
        } else {
            step = 12.0f * (roamTarget - lastRoamTarget).Normalized();
        }
        // Tries the step, and half of it to the left and to the right
        bool free = false;
        if (step.LengthSquared() > 0.0001) {
            step.Y = 0.0f;
            free = CanReachOffset(step);
            if (!free) {
                step = step / 2.0f;
                step = step.RotatedY(30.0f);
                free = CanReachOffset(step);
                if (!free) {
                    step = step.RotatedY(-60.0f);
                    free = CanReachOffset(step);
                }
            }
        }
        if (!free) {
            roamStep = way;
            stuck = true;
            return;
        }
    }
    lastRoamTarget = roamTarget;
    roamTarget += step;
}
#pragma float_control(pop)

void VictimRescueEnt::UpdateRoamMovement()
{
    if (session->debugVictims) {
        game->GetRender()->DrawTube(roamTarget, roamTarget + Vec3(0.0f, 24.0f, 0.0f), 0, 0, 255, 5.0f);
    }
    AdvanceRoamTarget();
    Vec3 way(roamTarget - position);
    roamTarget.Y = position.Y;
    if (way.LengthSquared() > 36.0f) {
        float angle = geFloat_Rounded((float)(ExactAtan2(-way.X, way.Z) * 57.29577951308232));
        if (angle - yaw > 180.0f)
            angle = geFloat_Rounded(angle - 360.0f);
        if (yaw - angle > 180.0f)
            angle = geFloat_Rounded(angle + 360.0f);
        yaw = Damp(yaw, angle, 0.3f);
        ResetAxes();
        TurnY(yaw);
    }
    position = MoveToward(position, roamTarget, walkSpeed);
}

bool VictimRescueEnt::PlayAnim(String name, int loop)
{
    (GenErr(SOURCE_FILE, 696) << "\"PlayAnim\" IS UNIMPLEMENTED").Commit(LOG_MESSAGE);
    return true;
}

void VictimRescueEnt::PostSpawn()
{
    unused2 = 0;
    ScriptActor::Init(data->name, GetHandle());
    String type(session->victims->FindRecord(data->type));
    if (strcmp(type.Text(), data->type) != 0) {
        (GenErr(SOURCE_FILE, 81) << "TE_VictimRescue (" << data->name << "): ERROR! Victim Type \"" << data->type
                                 << "\" does not exist. Using default type \"" << type << "\" instead.")
            .Commit(LOG_MESSAGE);
    }
    modelIndex = session->victims->FindTypeIndex(type);
    if (modelIndex < 0) {
        (GenErr(SOURCE_FILE, 86) << "TE_VictimRescue (" << data->name << "): ERROR! Victim Type \"" << type
                                 << "\" does not exist. Victim will not be created.")
            .Commit(LOG_MESSAGE);
        deleteRequested = true;
        return;
    }
    if (modelIndex == MIXED_VICTIM)
        modelIndex = RandomBelow(3) + 11;
    if (!game->GetRender()->GetActor(modelIndex)) {
        (GenErr(SOURCE_FILE, 96) << "TE_VictimRescue (" << data->name << "): ERROR! Model #" << modelIndex
                                 << " does not exist for Victim Type \"" << data->type << "\". Victim will not be created.")
            .Commit(LOG_MESSAGE);
        deleteRequested = true;
        return;
    }
    (GenErr(SOURCE_FILE, 101) << "TE_VictimRescue (" << data->name << "): creating with Model #" << modelIndex)
        .Commit(LOG_MESSAGE);

    yaw = 0.0f;
    model->Init(game->GetRender(), 2, modelIndex, false);
    model->ResetAxes();
    model->scale.Set(2.0f, 2.0f, 2.0f);
    model->position = Vec3(model->position.X, model->position.Y - 25.0f, model->position.Z);
    model->TurnX(90.0f);
    model->parent = this;
    TurnY(CLOCK_TO_DEGREES(data->rotation));
    state = VICTIM_WAITING;
    model->actor->Create();
    animator.Bind(model->actor);
    UpdateBounds();
    home = position;
    roamRadius = 0.0f;
    voice = session->victims->CreateInstanceForType(type, position);
    noRescueBot = false;
    SetIdlePose(1);
}

String VictimRescueEnt::GetTypeRecord()
{
    return session->victims->GetTypeRecord(String(data->type));
}

void VictimRescueEnt::OnQueueEmpty()
{
    if (state == VICTIM_CARRIED)
        return;
    if (state == VICTIM_RESCUED)
        UpdateFadeFlicker();
    else if (state == VICTIM_ROAMING)
        UpdateRoamMovement();
    if (state != VICTIM_RESCUED && voice)
        voice->Beckon();
    animator.ApplyPose();
}

void VictimRescueEnt::OnClaimedByPlayer()
{
    state = VICTIM_CARRIED;
    animator.SetEnabled(false);
    FireEvent("pickup");
}

void VictimRescueEnt::OnBotRescueBegin()
{
    state = VICTIM_RESCUED;
    FireEvent("botrescue");
    flickerTime = -1;
    animator.Stop();
    animator.SetEnabled(false);
}

// Puts a victim that was carried out down behind the player, where it cheers and disappears
void VictimRescueEnt::WarpToRescuerAndFade(PlayerRescueEnt* player)
{
    state = VICTIM_RESCUED;
    axisX = -player->GetTransform()->GetAxisX();
    axisZ = -player->GetTransform()->GetAxisZ();
    SetAxisY(0.0f, 1.0f, 0.0f);
    position = player->GetTransform()->position - GetAxisZ() * 5.0f * 24.0f;
    SnapToFloor();
    animator.SetEnabled(true);
    FireEvent("rescue");
    flickerInterval = 150;
    cheerTime = gameClock.time + 2000;
    flickerTime = cheerTime + 150;
    visible = true;
    animator.Stop();
}

void VictimRescueEnt::DropAtPlayer(PlayerRescueEnt* player)
{
    state = VICTIM_WAITING;
    SetIdlePose(1);
    axisX = -player->GetTransform()->GetAxisX();
    axisZ = -player->GetTransform()->GetAxisZ();
    SetAxisY(0.0f, 1.0f, 0.0f);
    position = player->GetTransform()->position;
    SnapToFloor();
    animator.SetEnabled(true);
    FireEvent("passout");
}

// Finds the fires that the victim must keep away from
void VictimRescueEnt::BuildObstacleList()
{
    obstacles.Clear();
    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_FIRE)
            continue;
        float radius = entity->GetBounds()->radius;
        if (radius < 24.0 || radius > 1200.0) {
            (GenErr(SOURCE_FILE, 216) << "Invalid bounding radius for obstacle!").Commit(LOG_MESSAGE);
            if (radius < 24.0f)
                radius = 24.0f;
            else if (radius > 1200.0f)
                radius = 1200.0f;
        }
        if ((entity->GetTransform()->position - position).Length() > radius + roamRadius)
            continue;
        VictimObstacle obstacle;
        obstacle.center = entity->GetTransform()->position;
        obstacle.radiusSquared = Square(radius + 48.0f);
        obstacles.Add(obstacle);
        if (obstacles.Count() >= MAX_OBSTACLES) {
            (GenErr(SOURCE_FILE, 233) << "Max obstacles exceeded for \"" << data->name << "\" -- decrease radius!")
                .Commit(LOG_MESSAGE);
            return;
        }
    }
    (GenErr(SOURCE_FILE, 239) << "\"" << data->name << "\": " << obstacles.Count() << " obstacles found").Commit(LOG_NOTE);
}

// Lets the victim walk around within a distance of where it is
bool VictimRescueEnt::Roam(float radius)
{
    roamRadius = radius;
    state = VICTIM_ROAMING;
    roamTarget = position;
    walkSpeed = 36.0f;
    BuildObstacleList();
    if (!CanReachOffset(Vec3(5.0f, 0.0f, 5.0f)) && !CanReachOffset(Vec3(5.0f, 0.0f, -5.0f)) &&
        !CanReachOffset(Vec3(-5.0f, 0.0f, 5.0f)) && !CanReachOffset(Vec3(-5.0f, 0.0f, -5.0f))) {
        (GenErr(SOURCE_FILE, 727) << "Victim " << GetName() << " (" << GetType() << ") is stuck when spawned!")
            .Commit(LOG_MESSAGE);
        state = VICTIM_WAITING;
    } else {
        SetIdlePose(2);
    }
    return true;
}

bool VictimRescueEnt::HandleVerb(ScriptCommand& command)
{
    if (ScriptTrigger::HandleVerb(command))
        return true;
    COMMAND("playanim")
        TEXT_ARG(name, 0)
        INT_ARG(loop, 1)
        PlayAnim(name, loop);
    END_COMMAND
    COMMAND("forcespawnspot")
        INT_ARG(index, 0)
        ForceSpawnSpot(index);
    END_COMMAND
    COMMAND("roam")
        FLOAT_ARG(radius, 0)
        Roam(radius);
    END_COMMAND
    COMMAND("norescuebot")
        NoRescueBot();
    END_COMMAND
    return false;
}

void VictimRescueEnt::Render()
{
    int index = RandomInRange(0.0f, spots.Count() - 0.01);
    (GenErr(SOURCE_FILE, 143) << "TE_VictimRescue (" << data->name << "): Spawning at spot# " << index + 1 << " of "
                              << spots.Count() << " available spots. ")
        .Commit(LOG_MESSAGE);
    if (ForceSpawnSpot(index)) {
#ifdef FDNY_MODERN
        tas::OnVictimSpawn(this);
#endif
        SnapToFloor();
    }

    // Each victim with the same model wears the next set of clothes
    static std::map<int, int> nextSkin;
    geActor* actor = model->actor->actor;
    std::map<int, int>::iterator found = nextSkin.find(modelIndex);
    int skin = 0;
    if (found != nextSkin.end())
        skin = found->second;
    if (skin >= geActor_GetMaterialCount(actor)) {
        skin = 0;
    } else if (skin != 0) {
        geBitmap* bitmap;
        float red, green, blue;
        geActor_GetMaterial(actor, skin, &bitmap, &red, &green, &blue);
        geActor_SetMaterial(actor, 0, bitmap, red, green, blue);
    }
    nextSkin[modelIndex] = skin + 1;
    if (game->GetPlayer())
        game->GetPlayer()->victims.total = -1; // count them again
    ADD_LEVEL_LINE(data->line1)
    ADD_LEVEL_LINE(data->line2)
    ADD_LEVEL_LINE(data->line3)
    ADD_LEVEL_LINE(data->line4)
    ADD_LEVEL_LINE(data->line5)
}

VictimRescueEnt::~VictimRescueEnt()
{
    if (voice)
        delete voice;
    for (int i = 0; i < spots.count; i++)
        operator delete(spots[i]);
    spots.Clear();
}

VictimRescueEnt::VictimRescueEnt(EntityCreateStruct* spawn) : ModelEntity(spawn), animator(NULL), stuck(true)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    position = data->position;
    RegisterSpawnSpot(data->position, data->rotation);
    layer = LAYER_VICTIM;
    WantTouch(LAYER_PLAYER);
    voice = NULL;
}

Entity* VictimRescueEnt_Class::Create(EntityCreateStruct* spawn)
{
    VictimRescueEnt* victim = new VictimRescueEnt(spawn);
    victim->RegisterHandle();
    return victim;
}

void EmitVictims(VictimRescueEnt* victim)
{
    SArray<VictimObstacle> obstacles(5, 1);
    victim->obstacles.EditAll();
    victim->ApplyPose();
    ConstructAt(victim->obstacles.EditAll(), VictimObstacle());
}
