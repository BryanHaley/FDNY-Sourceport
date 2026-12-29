#pragma once
#include "ActorAnimator.h"
#include "Script.h"
#include "VictimTypes.h"

class PlayerRescueEnt;

#define CLOCK_TO_DEGREES(HOUR) ((HOUR) * 30.0f + 180.0f)

// What a victim does. Follows the states every ScriptActor has.
enum VictimState {
    VICTIM_WAITING = 4,
    VICTIM_CARRIED,
    VICTIM_RESCUED,
    VICTIM_ROAMING,
};

// What a victim sends to the player who touches it
enum { MESSAGE_VICTIM = 30002 };

// Something that walking victims keep away from
class VictimObstacle {
public:
    VictimObstacle() { radiusSquared = 0.0f; }
    VictimObstacle(const VictimObstacle& other) : center(other.center) { radiusSquared = other.radiusSquared; }

    Vec3 center;
    float radiusSquared;
};

inline void ConstructAt(VictimObstacle* at, const VictimObstacle& from)
{
    new (at) PlacedItem<VictimObstacle>((const PlacedItem<VictimObstacle>&)from);
}

// One of the places where a victim can be when the level starts
struct SpawnSpot {
    Vec3 position;
    float direction;
};

inline float Square(float x)
{
    return x * x;
}

// Someone to be rescued
class VictimRescueEnt : public ModelEntity, public ScriptTrigger {
public:
    // What the level editor knows about it. It has to keep its layout.
    struct Data {
        int spawnMessage;
        Vec3 position;
        char* name;
        char* type;
        float rotation; // hours of a clock
        float reach;    // how close the player has to come
        char* line1;
        char* line2;
        char* line3;
        char* line4;
        char* line5;
    };

    VictimRescueEnt(EntityCreateStruct* spawn);
    ~VictimRescueEnt();
    virtual String GetName() { return data->name; }

    void PostSpawn();
    void Render();
    void Tick();
    void Touch(Entity* other);

    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);

    bool PlayAnim(String name, int loop);
    bool ForceSpawnSpot(int index);
    bool Roam(float radius);
    bool NoRescueBot()
    {
        noRescueBot = true;
        return true;
    }

    bool NeedsRescue() { return state != VICTIM_CARRIED && state != VICTIM_RESCUED; }
    void SetIdlePose(int pose);
    void ApplyPose() { animator.ApplyPose(); }
    void UpdateBounds();
    void RegisterSpawnSpot(const Vec3& position, float direction);
    String GetType() { return String(data->type); }
    String GetTypeRecord();

    void OnClaimedByPlayer();
    void OnBotRescueBegin();
    void WarpToRescuerAndFade(PlayerRescueEnt* player);
    void DropAtPlayer(PlayerRescueEnt* player);
    void UpdateFadeFlicker();

    void BuildObstacleList();
    bool CanReachOffset(const Vec3& offset);
    void AdvanceRoamTarget();
    void UpdateRoamMovement();

    Data* data;
    VictimInstance* voice;
    Vec3 unused;
    int unused2;
    int modelIndex;
    float yaw;
    AnimSeqPlayer animator;
    int unused3;
    SArray<VictimObstacle> obstacles;
    Vec3 roamTarget;
    Vec3 lastRoamTarget;
    Vec3 roamStep;
    bool stuck;
    unsigned int flickerTime; // when the rescued victim next appears or disappears, or -1
    unsigned int cheerTime;
    int flickerInterval;
    bool visible;
    bool noRescueBot; // the bot leaves this one to the player
    PtrArray<SpawnSpot> spots;
    Vec3 home;
    float roamRadius;
    float walkSpeed;
};

class VictimRescueEnt_Class : public EntClassRegistrar {
public:
    VictimRescueEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};

// Another place for a victim, from the world file
struct VictimAltSpotSpawn {
    int id;
    Vec3 position;
    VictimRescueEnt::Data* victim;
    float direction; // like the hour hand of a clock
};

class VictimAltSpotEnt : public Entity {
public:
    VictimAltSpotEnt(EntityCreateStruct* spawn);
    ~VictimAltSpotEnt();

    void Tick() {}
    void PostSpawn();

    VictimAltSpotSpawn* spawn;
};

class VictimAltSpotEnt_Class : public EntClassRegistrar {
public:
    VictimAltSpotEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
