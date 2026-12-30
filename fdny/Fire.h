#pragma once
#include "Cameras.h"
#include "Particles.h"
#include "Script.h"
#include "WaterHits.h"
#include "XFormAnimMover.h"

class PlayerRescueEnt;
class PathPointEnt;

// What a fire does, besides the states of any actor
enum FireState { FIRE_MOVING = 4, FIRE_OUT = 5 };

enum { MSG_HEAT = 30001 };

// The fires in the world file, and the fires the game makes
struct FireSpawn {
    int spawnMessage;
    char* name;
    geWorld_Model* model; // gives place and size
    int fireType; // is not used
    float width;
    float height;
    float douseTime; // seconds
    int onFloor;
    int hasSmoke;
    int started;
    // The sizes it takes, and when. At most four.
    int sizeCount;
    geVec3d size1;
    int time1;
    geVec3d size2;
    int time2;
    geVec3d size3;
    int time3;
    geVec3d size4;
    int time4;
    int hasDirection;
    geVec3d direction;
    geVec3d position;
};

// The smoke that rises from a fire
class FireSmoke : public ParticleSystem, public Xform {
public:
    FireSmoke(ROCRender* render);
    virtual ~FireSmoke();

    virtual void Prepare();

    void Stop();
    void Show();
    void SetSize(const Vec3& size);
    void SetStrength(float strength);
    void Reset();

    bool shown;
    bool steady;
};

// How large a fire is to be at some time
class FireSizeKey {
public:
    FireSizeKey() {}

    void Set(int time, const Vec3& size)
    {
        this->time = time;
        this->size = size;
        used = true;
    }

    bool used;
    int time;
    Vec3 size;
};

// Three flames, and what burns on the ground
enum { FIRE_RENDER_FLAGS = GE_RENDER_ADD | GE_RENDER_DO_NOT_OCCLUDE_OTHERS };
enum { FLAMES = 3, FIRE_GROUND = 3, FIRE_PARTS };

// What can be seen of a fire: three crossed flames, the burning ground and smoke
class FireFx : public Xform {
public:
    FireFx();
    ~FireFx();

    void Init(ROCRender* render, bool hasSmoke);
    void Deactivate();
    void Update();

    // The size changes from one key to the next
    void AddSize(const Vec3& size, int time);
    void ClearSizes();
    void DelaySizes(int time);
    FireSizeKey* NewKey();
    void UpdateSize();

    Xform& GetTransform();
    Vec3 GetSize() { return size; }
    void SetStrength(float strength);
    void ResetSmoke();
    void SetColor(const Vec3& color);
    void ClearColor();
    float GetHeatAt(const Vec3& position, float radius);
    void FitToBox(const Aabb& box);

    Vec3 size;
    bool changed;
    float smokeHeight;
    FireSmoke* smoke;
    ROCRender* render;
    ParticleEmitter* parts[FIRE_PARTS];
    PtrArray<FireSizeKey> sizes;
    FireSizeKey* from;
    FireSizeKey* to;
    Vec3 sizeScale;
    bool active;
};

class FireRescueEnt;

// What a fire tells those it heats
struct FireHeat {
    FireRescueEnt* fire;
    float heat;
};

enum { MAX_HEATED = 4, NEAR_DISTANCE = 750 };

// Where a value lies between two others, from 0 to 1
Exact GetFraction(float value, float from, float to);

// A fire. It can grow, spread, follow a path and be put out.
class FireRescueEnt : public Entity, public ScriptActor {
public:
    FireRescueEnt(EntityCreateStruct* spawn);
    ~FireRescueEnt();

    void OnMessage(int message, void* data);
    Bounds* GetBounds() { return &bounds; }
    void Tick() { ScriptActor::Tick(); }
    Xform* GetTransform() { return &fx.GetTransform(); }
    void PostSpawn();
    void InitFromSpawn(EntityCreateStruct* spawn);
    void Unlink();
    void Touch(Entity* other);

    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);

    bool MoveTo(String pathPoint, float speed, float burnTime, float fadeTime);
    bool StopMove()
    {
        state = ACTOR_READY;
        target = 0;
        return true;
    }
    bool SetSize(int width, int height, int depth, float seconds);

    void Douse(Vec3 position, float amount, bool mayGoOut);
    void MoveOnPath();
    __forceinline void SpawnFire(FireSpawn* fire)
    {
        EntityCreateStruct* spawn = new EntityCreateStruct;
        EntClassRegistrar* type = game->GetClasses()->Find(ClassKey("RCS_FireRescue", 100));
        spawn->SetOwner(type);
        spawn->id = 0;
        spawn->SetUserData(fire);
        Spawn(spawn);
    }
    void Spread();
    void SnapToFloor();
    void SetPlayerDistance(int distance);
    bool IsNearPlayer() { return playerDistance < 1000.0f; }

    FireSpawn* spawn;
    Bounds bounds;
    float burnTime; // how long the trail behind it burns
    float fadeTime;
    int heatCount;
    FireHeat heats[MAX_HEATED];
    // On the way to a path point
    Vec3 direction;
    float distance;
    float trailDistance;
    Vec3 start;
    float speed;
    PathPointEnt* target;
    bool doused; // in this frame
    Vec3 size;
    SoundCue* sound;
    int trailCount;
    char framesToSkip;
    float playerDistance;
    unsigned int nextSpreadTime;
    float strength; // from 0 to 1
    FireFx fx;
};

// Makes fires. Fires that are out are used again, and so is what they were made from.
class FireRescueEnt_Class : public EntClassRegistrar {
public:
    FireRescueEnt_Class();
    void* NewSpawnData();
    void OnSpawned(void* spawn);
    Entity* Create(EntityCreateStruct* spawn);
    void OnLevelEnd();

    struct PooledSpawn {
        bool used;
        FireSpawn data;
    };

    PtrArray<PooledSpawn> spawns;
    PtrArray<FireRescueEnt> fires;
};

// A flake of ash
class AshParticle : public ParticleEmitter {
public:
    AshParticle(ParticleCurve* curve);

    void Restart(const Vec3& position);
    void Update();

    unsigned int turnTime; // when it changes its direction
};

enum { ASH_CURVES = 2, ASH_PARTICLES = 100 };

// The ash that falls around the player
class AshField {
public:
    AshField();
    ~AshField();

    void Init(ROCRender* render, PlayerRescueEnt* player);
    void SetDensity(float density);
    void Update();

    ParticleCurve curves[ASH_CURVES];
    PtrArray<AshParticle> particles;
    ROCRender* render;
    float density;
    PlayerRescueEnt* player;
};

// The camera that looks through the eyes of the player
class CamRescueEnt : public WorldCamera {
public:
    CamRescueEnt(EntityCreateStruct* spawn);
    ~CamRescueEnt();

    void Tick();
    void PostSpawn();

    void* spawn;
    PlayerRescueEnt* player;
    XFormAnimMover mover;
};

class CamRescueEnt_Class : public EntClassRegistrar {
public:
    CamRescueEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};

struct EscapeArrowSpawn {
    int unused;
    char* name;
    float hour; // where it points, as on a clock
    float pitch;
    Vec3 position;
};

// An arrow that shows the way out
class EscapeArrowEnt : public ModelEntity, public ScriptActor {
public:
    EscapeArrowEnt(EntityCreateStruct* spawn);
    ~EscapeArrowEnt();

    void Tick();
    void PostSpawn();
    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);

    bool SetRotation(float hour);
    bool SetPitch(float pitch);
    void SetMoving(bool moving);
    void PlaceModel();

    EscapeArrowSpawn* spawn;
    bool needsLight;
    bool moving;
};

class EscapeArrowEnt_Class : public EntClassRegistrar {
public:
    EscapeArrowEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
