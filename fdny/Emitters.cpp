#include "Emitters.h"
#include "Collision.h"
#include "PlayerRescue.h"
#include "Random.h"
#include "Window.h"
#include "WorldTrace.h"
#include <math.h>

#define SOURCE_FILE "sharedents\\MiscEmitterEnt.cpp"

#define LISTEN_DISTANCE_SQUARED 4000000.0f
#define SPRINKLER_REACH 200.0f

enum { SPRINKLER_ACTOR = 9, SPRINKLER_BITMAP = 4 };
// The corners of a flame that is a free quad
#define SET_CORNERS(FLAME, A, B, C, D) \
    SET_CORNER(FLAME, 0, A)            \
    SET_CORNER(FLAME, 1, B)            \
    SET_CORNER(FLAME, 2, C)            \
    SET_CORNER(FLAME, 3, D)
#define SET_CORNER(FLAME, CORNER, AT) \
    FLAME->vertices[CORNER].X = AT.X; \
    FLAME->vertices[CORNER].Y = AT.Y; \
    FLAME->vertices[CORNER].Z = AT.Z;

enum { TORCH_FLAMES = 3, WALL_FLAMES = 4, FLAME_FLAGS = GE_RENDER_ADD | GE_RENDER_DO_NOT_OCCLUDE_OTHERS };

void MiscEmitterEnt::OnQueueEmpty()
{
    emitter->Update();
}

void MiscEmitterEnt::Touch(Entity* other)
{
    if (isNear && emitter)
        emitter->Touch(other);
}

bool MiscEmitterEnt::TurnOn()
{
    if (!emitter)
        return false;
    emitter->Start();
    return true;
}

bool MiscEmitterEnt::TurnOff()
{
    if (!emitter)
        return false;
    emitter->Stop();
    return true;
}

bool MiscEmitterEnt::SetStrength(float strength)
{
    emitter->SetStrength(strength);
    return true;
}

MiscEmitterEnt_Class::MiscEmitterEnt_Class()
{
    key.Set("RCS_MiscEmitter", 100);
}

void MiscEmitterEnt::Tick()
{
    isNear = false;
    if (emitter) {
        if ((game->GetPlayer()->GetTransform()->position - emitter->Edit()->position).LengthSquared() > LISTEN_DISTANCE_SQUARED)
            return;
        ROCRender* render = game->GetRender();
        if (!MightBeVisible(render, emitter->Edit()->position))
            return;
        isNear = true;
        emitter->Update();
    }
}

void MiscEmitterEnt::Place()
{
    if (!emitter)
        return;
    float turn = (float)(HoursToDegrees(-data->rotation) - 180.0);
    float pitch = data->pitch * 90.0f;
    emitter->Edit()->ResetAxes();
    emitter->Edit()->RotateY(turn);
    emitter->Edit()->TurnX(pitch);
    emitter->Edit()->scale.Set(size, size, size);
    emitter->Edit()->position = data->position;
}

bool MiscEmitterEnt::SetSize(float size)
{
    this->size = size;
    Place();
    return true;
}

bool MiscEmitterEnt::SetRotation(float hours)
{
    data->rotation = hours;
    Place();
    return true;
}

bool MiscEmitterEnt::SetPitch(float pitch)
{
    data->pitch = pitch;
    Place();
    return true;
}

bool MiscEmitterEnt::HandleVerb(ScriptCommand& command)
{
    COMMAND("setsize")
        FLOAT_ARG(size, 0)
        SetSize(size);
    END_COMMAND
    COMMAND("turnon")
        TurnOn();
    END_COMMAND
    COMMAND("turnoff")
        TurnOff();
    END_COMMAND
    COMMAND("setrot")
        FLOAT_ARG(hours, 0)
        SetRotation(hours);
    END_COMMAND
    COMMAND("setpitch")
        FLOAT_ARG(pitch, 0)
        SetPitch(pitch);
    END_COMMAND
    COMMAND("setstrength")
        FLOAT_ARG(strength, 0)
        SetStrength(strength);
    END_COMMAND
    return false;
}

void MiscEmitterEnt::PostSpawn()
{
    if (!emitter)
        return;
    ScriptActor::Init(data->name, GetHandle());
    emitter->Init();
    size = 1.0f;
    Place();
    RUN_LEVEL_COMMAND(data->command1)
    RUN_LEVEL_COMMAND(data->command2)
    RUN_LEVEL_COMMAND(data->command3)
    RUN_LEVEL_COMMAND(data->command4)
    RUN_LEVEL_COMMAND(data->command5)
}

MiscEmitterEnt::~MiscEmitterEnt()
{
    delete emitter;
}

MiscEmitterEnt::MiscEmitterEnt(EntityCreateStruct* spawn) : Entity(spawn)
{
    spawn->ValidateUserData((void*&)data, sizeof(MiscEmitterData));
    if (data->type == EMITTER_SPARKS) {
        emitter = new SparkEmitter;
    } else if (data->type == EMITTER_SPRINKLER) {
        emitter = new SprinklerEmitter;
    } else if (data->type == EMITTER_STEAM) {
        emitter = new CloudEmitter(CloudEmitter::STEAM);
    } else if (data->type == EMITTER_SMOKE) {
        emitter = new CloudEmitter(CloudEmitter::SMOKE);
    } else if (data->type == EMITTER_FIRE_WALL) {
        emitter = new FlameEmitter(FlameEmitter::WALL);
        WantTouch(LAYER_PLAYER);
    } else if (data->type == EMITTER_TORCH) {
        emitter = new FlameEmitter(FlameEmitter::TORCH);
        WantTouch(LAYER_PLAYER);
    } else {
        (GenErr(SOURCE_FILE, 62) << "TE_MiscEmitter: **ERROR** Unknown type \"" << data->type << "\" for emitter \"" << data->name << "\".")
            .Commit(LOG_MESSAGE);
        emitter = NULL;
    }
}

Entity* MiscEmitterEnt_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new MiscEmitterEnt(spawn);
    entity->RegisterHandle();
    return entity;
}

void FlameEmitter::Start()
{
    running = true;
    if (kind == TORCH)
        sound.PlayLoop();
}

void FlameEmitter::Stop()
{
    running = false;
    if (kind == TORCH)
        sound.Stop();
}

float Limit(float value, float low, float high)
{
    if (value < low)
        return low;
    if (value > high)
        return high;
    return value;
}

void FlameEmitter::Update()
{
    if (!running)
        return;
    if (TakeChanged()) {
        if (kind == WALL) {
            // A zigzag of flames, each a square from the last corner to the next
            Xform world(XformToWorld(*this));
            float count = (float)flames.Count();
            float width = (float)(1.0 / count);
            float step = 200.0f / count;
            float x = 0, z = 0;
            float right = 1.0f;
            float nextZ = 0;
            for (int i = 0; i < flames.Count(); i++) {
                float nextX = (float)((i % 2 ? 2 : 0) - 1) * i * 5;
                nextZ = step + z;
                Vec3 a = PointToParent(world, Vec3(nextX, 200, nextZ));
                Vec3 b = PointToParent(world, Vec3(x, 200, z));
                Vec3 c = PointToParent(world, Vec3(x, 0, z));
                Vec3 d = PointToParent(world, Vec3(nextX, 0, nextZ));
                SET_CORNERS(flames[i], a, b, c, d)
                float left = right - width;
                flames[i]->vertices[0].u = left;
                flames[i]->vertices[1].u = right;
                flames[i]->vertices[2].u = right;
                flames[i]->vertices[3].u = left;
                x = nextX;
                z = nextZ;
                right = left;
            }
            // The moved point is not used, so the radius is always 100
            Vec3 middle(0, 100, 0);
            PointToParent(world, middle);
            radius = middle.Length();
            start = world.position;
            end = Vec3(0, radius, nextZ);
            end = PointToParent(world, end);
        } else if (kind == TORCH) {
            // Flames through one another
            Xform world(XformToWorld(*this));
            for (int i = 0; i < flames.Count(); i++) {
                float side = (float)((i % 2 ? 2 : 0) - 1) * 100;
                Vec3 a = PointToParent(world, Vec3(side, 0, 200));
                Vec3 b = PointToParent(world, Vec3(-side, 0, 200));
                Vec3 c = PointToParent(world, Vec3(-side, 0, 0));
                Vec3 d = PointToParent(world, Vec3(side, 0, 0));
                SET_CORNERS(flames[i], a, b, c, d)
                world.TurnZ((float)(360.0 / flames.Count()));
            }
            start = world.position;
            end = Vec3(0, 0, 200);
            end = PointToParent(world, end);
            radius = 100;
        }
    }
    for (int i = 0; i < flames.Count(); i++)
        flames[i]->Render(game->GetRender());
}

void FlameEmitter::Touch(Entity* entity)
{
    if (kind != TORCH && kind != WALL)
        return;
    if (entity->layer != LAYER_PLAYER || !running)
        return;
    // The flames of a wall only burn at their highest
    if (kind == WALL && (flames[0]->frame < 3 || flames[0]->frame > 11))
        return;
    Bounds* bounds = entity->GetBounds();
    float depth = 0;
    Vec3 where;
    SegmentTouchesSphere(start, end, radius, bounds->center, bounds->radius, &where, &depth);
    float damage = Limit((float)(depth * strength * 0.75), 0, 100);
    if (!IsZero(damage))
        ((PlayerRescueEnt*)entity)->TakeFireDamage(where, damage);
}

FlameEmitter::FlameEmitter(int kind)
{
    this->kind = kind;
}

void FlameEmitter::Init()
{
    int i;
    if (kind == WALL) {
        for (i = 0; i < WALL_FLAMES; i++) {
            ParticleEmitter* flame = new ParticleEmitter(&effectCurves.fireWall, false);
            flame->renderFlags = FLAME_FLAGS;
            flame->animates = true;
            flame->shape = PARTICLE_FREE_QUAD;
            flames.AddOrReuse(flame);
        }
    } else if (kind == TORCH) {
        for (i = 0; i < TORCH_FLAMES; i++) {
            ParticleEmitter* flame = new ParticleEmitter(&effectCurves.torch, false);
            flame->renderFlags = FLAME_FLAGS;
            flame->animates = true;
            flame->shape = PARTICLE_FREE_QUAD;
            flames.AddOrReuse(flame);
        }
        sound.Subscribe("Torch", &position, SOUND_WORLD);
        sound.PlayLoop();
    }
    radius = 0;
}

CloudEmitter::CloudEmitter(int kind)
{
    this->kind = kind;
}

void CloudEmitter::Init()
{
    if (kind == SMOKE) {
        particles.SetRenderManager(game->GetRender(), &effectCurves.smoke, false);
        particles.minCount = 1;
        particles.maxCount = 2;
        particles.minWait = 0.075f;
        particles.maxWait = 0.15f;
        particles.minVelocity.Set(-20, 100, 100);
        particles.maxVelocity.Set(20, 300, 500);
        particles.minSlowness = 0.2f;
        particles.maxSlowness = 0.4f;
        particles.minScale = 0.8f;
        particles.maxScale = 1.2f;
        particles.scale = 1;
        particles.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
        particles.accel.Set(0, 75, 0);
        particles.limit = 15;
    } else if (kind == STEAM) {
        particles.SetRenderManager(game->GetRender(), &effectCurves.steam, false);
        particles.minCount = 1;
        particles.maxCount = 1;
        particles.minWait = 0.01f;
        particles.maxWait = 0.025f;
        particles.minVelocity.Set(-20, -20, 100);
        particles.maxVelocity.Set(20, 20, 300);
        particles.minSlowness = 0.25f;
        particles.maxSlowness = 0.55f;
        particles.minScale = 0.75f;
        particles.maxScale = 1.5f;
        particles.scale = 1;
        particles.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
        particles.accel.Set(0, 75, 0);
        particles.limit = 25;
    }
}

void CloudEmitter::Update()
{
    if (running)
        particles.Emit(*this, false);
    particles.Prepare();
}

void SparkEmitter::Init()
{
    particles.SetRenderManager(game->GetRender(), &effectCurves.spark, false);
}

SparkEmitter::SparkEmitter()
{
    particles.minCount = 3;
    particles.maxCount = 8;
    particles.minWait = 0.25f;
    particles.maxWait = 1.25f;
    particles.minVelocity.Set(-50, -50, 0);
    particles.maxVelocity.Set(50, 50, 100);
    particles.minSlowness = 0.1f;
    particles.maxSlowness = 0.45f;
    particles.minScale = 0.8f;
    particles.maxScale = 1.2f;
    particles.scale = 0.5f;
    particles.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
    particles.accel.Set(0, -200, 0);
}

void SprinklerEmitter::Start()
{
    running = true;
    sound.PlayLoop();
    model.SetVisible(true);
}

void SprinklerEmitter::Stop()
{
    running = false;
    sound.Stop();
    model.SetVisible(false);
}

void SprinklerEmitter::Update()
{
    if (!running)
        return;
    model.scale.Set(RandomInRange(1.0f, 2.0f), RandomInRange(1.0f, 2.0f), RandomInRange(0.5f, 1.0f));
    model.TurnY((RandomInRange(-180.0f, 180.0f) + 15000.0f) * gameClock.delta);
    if (isNew) {
        geActor* actor = model.actor->actor;
        geBitmap* bitmap = game->GetRender()->GetTexture(SPRINKLER_BITMAP, true);
        geActor_SetMaterial(actor, 0, bitmap, 232, 232, 232);
        Vec3 up(0, 1, 0);
        geActor_SetLightingOptions(actor, FALSE, &up, 0, 0, 0, 255, 255, 255, FALSE, 0, NULL, 0);
        isNew = false;
    }
    hits.Clear();
}

// Wets what is below it, or so it was meant: the angle is that to the horizontal plane
void SprinklerEmitter::Touch(Entity* entity)
{
    if (entity->layer != LAYER_PLAYER && entity->layer != LAYER_FIRE)
        return;
    static Vec3 way;
    static Vec3 down(0, -1, 0);
    way = entity->GetTransform()->position - model.position;
    float distance = way.LengthSquared();
    if (distance > SPRINKLER_REACH * SPRINKLER_REACH)
        return;
    distance = (float)sqrt(distance);
    if (acos(Dot(way, down) / distance) > PI / 4)
        return;
    hits.Add(entity, model.position, 1.0f);
}

void SprinklerEmitter::Init()
{
    model.Init(game->GetRender(), 2, SPRINKLER_ACTOR, false);
    model.TurnX(-90);
    model.parent = this;
    isNew = true;
    sound.Subscribe("Sprinkler", &position, SOUND_WORLD);
    sound.PlayLoop();
}
