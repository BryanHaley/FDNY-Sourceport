#include "Fire.h"
#include "LevelObjects.h"
#include "Random.h"
#include "Window.h"
#include "WorldTrace.h"
#include <math.h>

#define SOURCE_FILE "rescue\\FireRescueEnt.cpp"

// How many fires with a name are near the player
static int nearFires;

static const float WEAK = 0.8f;

void FireRescueEnt::InitFromSpawn(EntityCreateStruct* spawn)
{
    Entity::InitFromSpawn(spawn);
    spawn->ValidateUserData((void*&)this->spawn, sizeof(FireSpawn));
}

#pragma float_control(precise, on, push) // divides as written, as the original did
Exact GetFraction(float value, float from, float to)
{
    if (IsZero(to - from) || to < from || value < from)
        return 0.0f;
    if (value > to)
        return 1.0f;
    return ((Exact)value - from) / (to - from);
}
#pragma float_control(pop)

bool FireRescueEnt::SetSize(int width, int height, int depth, float seconds)
{
    StopMove();
    fx.ClearSizes();
    fx.AddSize(fx.GetSize(), gameClock.time + 10);
    fx.AddSize(Vec3(width, height, depth), gameClock.time + seconds * 1000.0f);
    return true;
}

void FireRescueEnt_Class::OnSpawned(void* spawn)
{
    for (int i = 0; i < spawns.count; i++) {
        if (spawn == &spawns[i]->data) {
            spawns[i]->used = true;
            return;
        }
    }
}

// Lets a large fire set fire to the floor around it from time to time
#pragma float_control(precise, on, push) // rounds every step, as the original did
void FireRescueEnt::Spread()
{
    if (name.Length() == 0)
        return;
    if (fx.GetSize().X < 0.01 || gameClock.time < nextSpreadTime)
        return;
    if (RandomInRange(0.0f, 1.0f) > strength) {
        nextSpreadTime = gameClock.time + 500;
        return;
    }
    float inner = min(fx.GetSize().X, fx.GetSize().Z) * 0.5;
    float outer = inner * 2.0f;
    float part = RandomInRange(0.0f, 1.0f) * strength;
    float distance = (outer - inner) * part + inner;
    float angle = RandomInRange(0.0f, 6.2831855f);
    Vec3 position(fx.GetTransform().position);
    Vec3 hit, normal;
    Vec3 down(0.0f, -200.0f, 0.0f);
    Vec3 boxMax(1.0f, 1.0f, 1.0f);
    Vec3 boxMin(-1.0f, -1.0f, -1.0f);
    double x = ExactCos(angle);
    position.X += distance * x;
    double z = ExactSin(angle);
    position.Z += distance * z;
    position.Y += 20.0f;
    if (!game->GetRender()->TraceToFloor(position, boxMin, boxMax, down, hit, normal))
        return;
    if (fabs(hit.Y - position.Y) < 0.001 || fabs(hit.X - position.X) > 0.1 || fabs(hit.Z - position.Z) > 0.1)
        return;

    // The farther away, the smaller
    float rest = 1.0f - part;
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    double exact = (rest * 90.0f + 10.0f) * RandomInRange(0.9f, 1.1f); // one use had more digits than the others
    float depth = exact;
    float width = (rest * (exact * 0.25) + depth * part) * RandomInRange(0.9f, 1.1f);
#else
    float depth = (rest * 90.0f + 10.0f) * RandomInRange(0.9f, 1.1f);
    float width = rest * (depth * 0.25) + depth * part;
    width *= RandomInRange(0.9f, 1.1f);
#endif
    float height = (part * 30.0f + 10.0f) * RandomInRange(0.8f, 1.2f);
    Vec3 direction(x, 0.0f, z);

    EntClassRegistrar* type = game->GetClasses()->Find(ClassKey("RCS_FireRescue", 100));
    FireSpawn* fire = (FireSpawn*)type->NewSpawnData();
    fire->position = position;
    fire->fireType = 0;
    fire->height = 0.0f;
    fire->width = 0.0f;
    fire->name = NULL;
    fire->model = NULL;
    fire->direction = direction;
    fire->hasDirection = true;
    fire->onFloor = true;
    fire->sizeCount = 0;
    fire->hasSmoke = false;
    geVec3d* sizes[4] = {&fire->size1, &fire->size2, &fire->size3, &fire->size4};
    int* times[4] = {&fire->time1, &fire->time2, &fire->time3, &fire->time4};
    sizes[fire->sizeCount]->X = 0.0f;
    sizes[fire->sizeCount]->Y = 0.0f;
    sizes[fire->sizeCount]->Z = 0.0f;
    *times[fire->sizeCount] = 0;
    fire->sizeCount++;
    sizes[fire->sizeCount]->X = width;
    sizes[fire->sizeCount]->Y = height;
    sizes[fire->sizeCount]->Z = depth;
    *times[fire->sizeCount] = RandomInRange(750.0f, 3000.0f);
    fire->sizeCount++;
    sizes[fire->sizeCount]->X = 0.0f;
    sizes[fire->sizeCount]->Y = 0.0f;
    sizes[fire->sizeCount]->Z = depth * 0.25;
    *times[fire->sizeCount] = *times[fire->sizeCount - 1] + RandomInRange(1000.0f, 6000.0f);
    // The next one comes sooner when few fires are near
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    double hurry = 12.0 / nearFires;
#else
    float hurry = 12.0f / nearFires;
#endif
    if (hurry < 1.0f)
        hurry = 1.0f;
    nextSpreadTime = gameClock.time + *times[fire->sizeCount] / hurry;
    fire->sizeCount++;
    SpawnFire(fire);
}
#pragma float_control(pop)

FireRescueEnt_Class::FireRescueEnt_Class()
{
    key.Set("RCS_FireRescue", 100);
}

void FireRescueEnt_Class::OnLevelEnd()
{
    int i;
    for (i = 0; i < fires.count; i++)
        delete fires[i];
    fires.Clear();
    for (i = 0; i < spawns.count; i++)
        delete spawns[i];
    spawns.Clear();
}

void* FireRescueEnt_Class::NewSpawnData()
{
    PooledSpawn* spawn = NULL;
    for (int i = 0; i < spawns.count; i++) {
        if (spawns[i]->used) {
            spawn = spawns[i];
            break;
        }
    }
    if (!spawn) {
        spawn = new PooledSpawn;
        spawns.AddOrReuse(spawn);
    }
    spawn->used = false;
    memset(&spawn->data, 0, sizeof(spawn->data));
    return &spawn->data;
}

void FireRescueEnt::SetPlayerDistance(int distance)
{
    if (name.Length() != 0) {
        if (distance <= NEAR_DISTANCE && playerDistance > NEAR_DISTANCE)
            nearFires++;
        else if (playerDistance <= NEAR_DISTANCE && distance > NEAR_DISTANCE)
            nearFires--;
    }
    playerDistance = distance;
    if (playerDistance < NEAR_DISTANCE)
        Spread();
}

void FireRescueEnt::Touch(Entity* other)
{
    static Bounds* touched;
    static float heat = 0.5f;
    if (state == FIRE_OUT || heatCount < 0 || heatCount >= MAX_HEATED)
        return;
    touched = other->GetBounds();
    if (!touched)
        return;
    SetPlayerDistance(max(fabs(touched->center.X - bounds.center.X),
        max(fabs(touched->center.Y - bounds.center.Y), fabs(touched->center.Z - bounds.center.Z))));
    if (playerDistance > 500.0f)
        return;
    float part = (1.0f - strength) * 0.25 + strength;
    heat = fx.GetHeatAt(touched->center, touched->radius) * part;
    if (heat < 0.0001)
        return;
    if (!IsLineClear(game->GetRender(), touched->center, bounds.center, 0))
        heat *= 0.1;
    heats[heatCount].fire = this;
    heats[heatCount].heat = heat;
    PostMessage(other->GetHandle(), MSG_HEAT, &heats[heatCount]);
    heatCount++;
}

void FireRescueEnt::Unlink()
{
    Entity::Unlink();
    if (sound) {
        delete sound;
        sound = NULL;
    }
    if (name.Length() != 0 && playerDistance <= NEAR_DISTANCE)
        nearFires--;
    playerDistance = 9999999.0f;
    fx.Deactivate();
    Unregister();
    EntClassRegistrar* type = game->GetClasses()->Find(ClassKey("RCS_FireRescue", 100));
    type->OnSpawned(spawn);
}

void FireRescueEnt::SnapToFloor()
{
    static geVec3d from, to;
    static GE_Collision hit;
    Vec3 position(fx.GetPosition());
    to = position;
    to.Y -= 400.0f;
    from = position;
    from.Y += 50.0f;
    if (!geWorld_Collision(game->GetRender()->GetWorld(), NULL, NULL, &from, &to, GE_CONTENTS_SOLID, 2, 0, NULL, NULL, &hit)) {
        (GenErr(SOURCE_FILE, 561) << "FireRescue \"" << name << "\" Couldn't FloorMe()").Commit(LOG_MESSAGE);
        return;
    }
    static Vec3 up;
    static Xform floor;
    floor = fx.GetTransform();
    floor.position.Y = hit.Impact.Y + 3.0f;
    double scale = 1.0 / sqrt(hit.Plane.Normal.X * hit.Plane.Normal.X + hit.Plane.Normal.Y * hit.Plane.Normal.Y
        + hit.Plane.Normal.Z * hit.Plane.Normal.Z);
    up.X = hit.Plane.Normal.X * scale;
    up.Y = hit.Plane.Normal.Y * scale;
    up.Z = hit.Plane.Normal.Z * scale;
    floor.PutAxisY(up);
    floor.PutAxisZ(Cross(floor.GetAxisY(), floor.GetAxisX()));
    floor.PutAxisX(Cross(floor.GetAxisZ(), floor.GetAxisY()));
    fx.GetTransform() = floor;
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
void FireRescueEnt::Douse(Vec3 position, float amount, bool mayGoOut)
{
    if (state == FIRE_OUT)
        return;
    Exact power = 1.0f - (Exact)amount;
    strength -= (1.0f - power * power) * ((Exact)gameClock.delta / spawn->douseTime);
    if (strength < 0.0f)
        strength = 0.0f;
    if (mayGoOut && strength < 0.1) {
        state = FIRE_OUT;
        session->players.current->GetStats().CountStat("Fires Doused");
        if (sound)
            sound->Stop();
        fx.active = false;
    }
    doused = true;
}
#pragma float_control(pop)

// speed is the number of seconds to get there, or if it is below 0 the speed
bool FireRescueEnt::MoveTo(String pathPoint, float speed, float burnTime, float fadeTime)
{
    ScriptActor* actor = scriptEngine.FindActor(pathPoint);
    if (!actor)
        return false;
    if (target)
        target->Leave(GetHandle());
    PathPointEnt* point = (PathPointEnt*)FindEntity(actor->entity);
    if (target && point == target) {
        (GenErr(SOURCE_FILE, 699) << "ERROR! Recursive PathPoint.").Commit(LOG_MESSAGE);
        return false;
    }
    target = point;
    if (!target)
        return false;
    direction = target->position - fx.GetPosition();
    if (speed > 0.0f)
        this->speed = direction.Length() / speed;
    else
        this->speed = -speed;
    direction.MakeUnit();
    start = fx.GetPosition();
    distance = 0.0f;
    trailDistance = 0.0f;
    this->burnTime = burnTime;
    this->fadeTime = fadeTime;
    fx.ClearSizes();
    state = FIRE_MOVING;
    return true;
}

void FireRescueEnt::PostSpawn()
{
    static int phase;
    phase++;
    if (phase > 3)
        phase = 0;
    framesToSkip = phase;

    fx.Init(game->GetRender(), spawn->hasSmoke != 0);
    sound = NULL;
    bool hasName = spawn->name;
    if (hasName) {
        Init(spawn->name, GetHandle());
        sound = new SoundCue;
        const char* sounds[3] = {"FireBurn1", "FireBurn2", "FireBurn3"};
        sound->Subscribe(sounds[(int)RandomInRange(0.0f, 2.999f)], &bounds.center, SOUND_WORLD);
    }
    spawn->started = true;
    strength = 1.0f;
    doused = false;
    target = NULL;

    Vec3 position;
    if (spawn->model) {
        Aabb box;
        box.SetFromModel(game->GetRender()->GetWorld(), spawn->model);
        position = (box.min + box.max) * 0.5f;
        position.Y = box.min.Y;
        size.Set(box.max.X - box.min.X, box.max.Y - box.min.Y, box.max.Z - box.min.Z);
        geWorld_ModelSetFlags(spawn->model, 0);
    } else {
        float width = spawn->width;
        float height = spawn->height;
        position = spawn->position;
        size.Set(width, height, width);
    }
    if (spawn->hasDirection) {
        Vec3 up;
        up.Set(0.0f, 1.0f, 0.0f);
        Vec3 ahead(spawn->direction);
        ahead /= ahead.Length();
        Vec3 side(Cross(ahead, up));
        fx.GetTransform().PutAxisX(side);
        fx.GetTransform().PutAxisY(up);
        fx.GetTransform().PutAxisZ(ahead);
    }
    if (spawn->sizeCount) {
        Vec3 largest(-999.0f, -999.0f, -999.0f);
        Vec3* sizes[4] = {(Vec3*)&spawn->size1, (Vec3*)&spawn->size2, (Vec3*)&spawn->size3, (Vec3*)&spawn->size4};
        int times[4] = {spawn->time1, spawn->time2, spawn->time3, spawn->time4};
        for (int i = 0; i < spawn->sizeCount; i++) {
            fx.AddSize(*sizes[i], times[i] + gameClock.time);
            if (sizes[i]->X > largest.X)
                largest.X = sizes[i]->X;
            if (sizes[i]->Y > largest.Y)
                largest.Y = sizes[i]->Y;
            if (sizes[i]->Z > largest.Z)
                largest.Z = sizes[i]->Z;
        }
        size = largest;
    } else {
        Vec3 first(size);
        first.X *= 0.75;
        first.Z *= 0.75;
        first.Y *= 0.25;
        fx.AddSize(first, gameClock.time);
    }
    fx.GetTransform().PutPosition(position);
    bounds.center = position + Vec3(0.0f, 4.0f, 0.0f);
    bounds.radius = spawn->width;
    if (spawn->onFloor)
        SnapToFloor();
    if (sound)
        sound->PlayLoop();
    trailCount = 0;
    nextSpreadTime = 0;
    playerDistance = 99999.0f;
    if (IsZero(spawn->douseTime))
        spawn->douseTime = GetFraction(spawn->width, 24.0f, 288.0f) * 3.0f + 1.0f;
}

// Goes on to the path point and leaves burning ground behind
#pragma float_control(precise, on, push) // rounds every step, as the original did
void FireRescueEnt::MoveOnPath()
{
    float seconds = gameClock.delta;
    if (state != FIRE_MOVING)
        seconds *= 4.0f;
    bool leaveTrail = false;
    distance += seconds * speed;
    if (distance - trailDistance > size.X * 0.5)
        leaveTrail = true;
    Vec3 position(start + direction * distance);
    Vec3& goal = target->position;
    Vec3 way(goal - position);
    if (goal != position) {
        way /= way.Length();
        if ((way - direction).Length() > 1.0f) {
            // Past it
            position = goal;
            state = ACTOR_READY;
            target->Enter(GetHandle());
            leaveTrail = true;
        }
    }
    if (!leaveTrail)
        return;

    trailDistance = distance;
    Vec3 now(fx.GetSize());
    EntClassRegistrar* type = game->GetClasses()->Find(ClassKey("RCS_FireRescue", 100));
    FireSpawn* trail = (FireSpawn*)type->NewSpawnData();
    trail->position.X = fx.GetTransform().position.X;
    trail->position.Y = fx.GetTransform().position.Y;
    trail->position.Z = fx.GetTransform().position.Z;
    trail->fireType = 0;
    trail->height = fx.GetSize().Y;
    trail->width = fx.GetSize().X;
    trail->name = NULL;
    trail->model = NULL;
    Vec3 from(fx.GetTransform().position + direction * size.Z * -0.5f);
    Vec3 to(fx.GetTransform().position + direction * size.Z * 0.5f);
    to -= from;
    float length = to.Length();
    double scale = 1.0 / length;
    to.X *= scale;
    to.Y *= scale;
    to.Z *= scale;
    trail->direction = to;
    trail->hasDirection = true;
    trail->onFloor = spawn->onFloor;
    trail->hasSmoke = false;
    if (spawn->hasSmoke) {
        // Every second one
        trailCount++;
        if (trailCount > 1) {
            trailCount = 0;
            trail->hasSmoke = true;
        }
    }
    geVec3d* sizes[4] = {&trail->size1, &trail->size2, &trail->size3, &trail->size4};
    int* times[4] = {&trail->time1, &trail->time2, &trail->time3, &trail->time4};
    trail->sizeCount = 0;
    if (fx.to) {
        sizes[trail->sizeCount]->X = now.X;
        sizes[trail->sizeCount]->Y = now.Y;
        sizes[trail->sizeCount]->Z = length;
        *times[trail->sizeCount] = 0;
        trail->sizeCount++;
        sizes[trail->sizeCount]->X = size.X;
        sizes[trail->sizeCount]->Y = size.Y;
        sizes[trail->sizeCount]->Z = length;
        *times[trail->sizeCount] = fx.to->time - gameClock.time;
        trail->sizeCount++;
    } else {
        sizes[trail->sizeCount]->X = size.X;
        sizes[trail->sizeCount]->Y = size.Y;
        sizes[trail->sizeCount]->Z = length;
        *times[trail->sizeCount] = 0;
        trail->sizeCount++;
    }
    sizes[trail->sizeCount]->X = size.X;
    sizes[trail->sizeCount]->Y = size.Y;
    sizes[trail->sizeCount]->Z = length;
    *times[trail->sizeCount] = *times[trail->sizeCount - 1] + burnTime * 1000.0f;
    trail->sizeCount++;
    sizes[trail->sizeCount]->X = 0.0f;
    sizes[trail->sizeCount]->Y = 0.0f;
    sizes[trail->sizeCount]->Z = length;
    *times[trail->sizeCount] = *times[trail->sizeCount - 1] + fadeTime * 1000.0f;
    trail->sizeCount++;
    SpawnFire(trail);

    // It grows again at its new place
    fx.ClearSizes();
    float pace = speed;
    fx.AddSize(Vec3(0.0f, 0.0f, 0.0f), gameClock.time - 10);
    if (pace > 1000.0f)
        pace = 1000.0f;
    else if (pace < 10.0f)
        pace = 10.0f;
    fx.AddSize(size, (int)((1.0f - (pace - 10.0f) * 0.001f) * 1750.0f + 250.0f) + gameClock.time);
    fx.GetTransform().PutPosition(position);
    bounds.center = position + Vec3(0.0f, 4.0f, 0.0f);
    if (sound) {
        sound->Stop();
        sound->PlayLoop();
    }
    fx.ResetSmoke();
    if (spawn->onFloor)
        SnapToFloor();
}
#pragma float_control(pop)

void FireRescueEnt::OnMessage(int message, void* data)
{
    if (state != FIRE_OUT && message == MSG_WATER) {
        WaterHit* hit = (WaterHit*)data;
        const geVec3d& place = hit->position;
        Douse(place, hit->amount, false);
    }
}

bool FireRescueEnt::HandleVerb(ScriptCommand& command)
{
    COMMAND("moveto")
        TEXT_ARG(pathPoint, 0)
        FLOAT_ARG(speed, 1)
        FLOAT_ARG(burnTime, 2)
        FLOAT_ARG(fadeTime, 3)
        MoveTo(pathPoint, speed, burnTime, fadeTime);
    END_COMMAND
    COMMAND("stopmove")
        StopMove();
    END_COMMAND
    COMMAND("setsize")
        INT_ARG(width, 0)
        INT_ARG(height, 1)
        INT_ARG(depth, 2)
        FLOAT_ARG(seconds, 3)
        SetSize(width, height, depth, seconds);
    END_COMMAND
    return false;
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
void FireRescueEnt::OnQueueEmpty()
{
    if (state == FIRE_OUT)
        return;
    // A weak fire is red
    if (strength < WEAK) {
        float part = strength / WEAK;
        Vec3 color(0.9f, 0.3f, 0.1f);
        Vec3 full(1.0f, 1.0f, 1.0f);
        color = part * full + (1.0f - part) * color;
        fx.SetColor(color);
    } else {
        fx.ClearColor();
    }
    if (!doused && state != FIRE_MOVING) {
        framesToSkip--;
        if (framesToSkip) {
            fx.Update();
            return;
        }
    }
    framesToSkip = 3;
    if (!IsNearPlayer()) {
        if (sound && sound->IsPlaying())
            sound->Stop();
    }
    if (IsNearPlayer()) {
        if (sound && !sound->IsPlaying())
            sound->Play(PLAY_ONCE);
    }
    if (name.Length() == 0 && !fx.to && fx.GetSize().X < 0.01)
        deleteRequested = true;
    if (state == FIRE_MOVING)
        MoveOnPath();
    fx.Update();
    if (fabs(strength - 1.0) > 0.001)
        fx.sizeScale.Set(1.0f, (int)(strength * 10.0f) * 0.1, 1.0f);
    else
        fx.sizeScale.Set(1.0f, 1.0f, 1.0f);
    if (!doused) {
        Exact seconds = gameClock.delta;
        if (state != FIRE_MOVING)
            seconds *= 4.0f;
        strength += seconds * 0.1;
        if (strength > 1.0f)
            strength = 1.0f;
    }
    if (strength < 0.5)
        fx.SetStrength(strength * 2.0f);
    else
        fx.SetStrength(1.0f);
    doused = false;
    heatCount = 0;
}
#pragma float_control(pop)

FireRescueEnt::~FireRescueEnt()
{
    Unlink();
}

FireRescueEnt::FireRescueEnt(EntityCreateStruct* spawn) : Entity(spawn)
{
    InitFromSpawn(spawn);
    layer = LAYER_FIRE;
    WantTouch(LAYER_PLAYER);
}

Entity* FireRescueEnt_Class::Create(EntityCreateStruct* spawn)
{
    FireRescueEnt* fire = NULL;
    for (int i = 0; i < fires.count; i++) {
        bool unlinked = fires[i]->unlinked;
        if (unlinked) {
            fire = fires[i];
            break;
        }
    }
    if (!fire) {
        fire = new FireRescueEnt(spawn);
        fires.AddOrReuse(fire);
    } else {
        fire->InitFromSpawn(spawn);
    }
    fire->keep = true;
    fire->RegisterHandle();
    return fire;
}
