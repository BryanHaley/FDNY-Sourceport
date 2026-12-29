#pragma once
#include "CamHoseEnt.h"
#include "DouseHose.h"
#include "HoseHud.h"
#include "Hotspot.h"
#include "Paths.h"
#include "RadioChatter.h"
#include "Script.h"
#include "WalkerEnt.h"

enum HoseResult { HOSE_PLAYING, HOSE_WON, HOSE_LOST };

struct PlayerHoseSpawn {
    int spawnMessage;
    Vec3 position;
    HosePathPoint* firstPoint;
};

// The player in a level with the fire engine. It drives round and round, and stops where windows burn
// until the player has put them out.
class PlayerHose : public WalkerEnt, public ScriptActor {
public:
    PlayerHose(EntityCreateStruct* spawn);
    ~PlayerHose();

    void Tick();
    void PostSpawn();

    // The nozzle when the player is at a place, or where they are now
    Vec3 GetNozzle(const Vec3* at);
    Hotspot* FindHotspot(HosePathPoint* point);
    void AddHotspot(HosePathPoint* point);
    void BuildPath();
    void Animate();
    void Aim();
    void Win();
    void Lose();
    void Drive();
    void FightFires();
    void WaitForWater();

    enum State { DRIVING = 3, FIGHTING, WAITING, OVER };

    PlayerHoseSpawn* spawn;
    int result;
    SoundCue spraySound;
    SoundCue winSound;
    SoundCue loseSound;
    RadioChatter chatter;
    int unusedAngle;
    float pitch; // degrees
    float yaw;
    float pitchRange;
    float yawRange;
    float animationTime;
    Vec3 driveDirection;
    Vec3 viewDirection;
    float floorHeight;
    Vec3 stopPlace; // where the player last fought a fire
    Vec3 lookAt;
    HoseHud hud;
    HoseGfx stream;
    ParticleEmitter shadow;
    Path path;
    float pathTime; // 0 to 1
    float pathSpeed;
    int unusedPath;
    int pathDirection; // below 0 backwards
    PtrArray<Hotspot> hotspots;
    Hotspot* hotspot;
    Hotspot* nextHotspot;
    float timeLeft; // seconds
    int hotspotsReached;
    float timeLimit;
};

class PlayerHoseEnt_Class : public EntClassRegistrar {
public:
    PlayerHoseEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
