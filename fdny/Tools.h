#pragma once
#include "BModelEnt.h"
#include "Emitters.h"
#include "Hose.h"
#include "HoseRope.h"
#include "Hud.h"
#include "Paths.h"
#include "XFormAnimMover.h"

class PlayerRescueEnt;
class PropModelEnt;

// Where a tool is at some moment of a movement
class ItemKeyframe {
public:
    ItemKeyframe() {}
    ItemKeyframe(const Vec3& position, const Vec3& axisY, const Vec3& axisZ);

    Vec3 position;
    Vec3 axisY;
    Vec3 axisZ;
};
ostream& operator<<(ostream& stream, const ItemKeyframe& keyframe);
istream& operator>>(istream& stream, ItemKeyframe& keyframe);

// A movement of a tool: three smooth curves through its keyframes
class ItemAnimSeq {
public:
    enum { CURVES = 3 };

    ItemAnimSeq() : curves(DeletePointer<Path>) {}
    ~ItemAnimSeq();

    // From 0 to 1. Returns the number of the keyframe if it has just been reached, or 0.
    int Evaluate(float time, Vec3& position, Vec3& axisY, Vec3& axisZ);
    bool GetKeyframe(int i, float& time, Vec3& position, Vec3& axisY, Vec3& axisZ);
    void RebuildSplines();
    void InsertKeyframe(int after, const Vec3& position, const Vec3& axisY, const Vec3& axisZ);
    void DeleteKeyframe(int i);
    void SaveToDisk(String fileName);
    void LoadFromDisk(String fileName);

    PtrArray<Path> curves;
    PtrArray<ItemKeyframe> keyframes;
};

// Something the player holds in the hands
class Tool : public ScriptActor {
public:
    Tool();

    virtual void Init(PlayerRescueEnt* player) = 0;
    // The name of the key that selects it
    virtual char* GetSelectAction() = 0;
    virtual char* GetName() = 0;
    virtual void OnActionPress() {}
    virtual void OnActionHold() {}
    virtual void OnActionRelease() {}
    virtual void Tick() {}
    // Runs only while the player holds it
    virtual void PostTick();
    // Whether the player does not have it at the moment
    virtual bool IsMissing() { return false; }
    virtual bool IsActive() { return active; }
    // Whether it keeps the player from walking on, and where it pulls the player to
    virtual bool GetPull(Vec3& direction) { return false; }
    virtual Vec3 GetRecoil() { return Vec3(0.0f, 0.0f, 0.0f); }
    virtual bool IsIdle() = 0;
    virtual void SetActive(bool active);
    virtual ~Tool();

    void InitModel(PlayerRescueEnt* player, int actor);

    PlayerRescueEnt* player;
    ModelInstance model;
    bool active;
    XFormAnimMover mover;
    bool shown;
    Vec3 cameraShift; // what using it does to the view
    Vec3 cameraTurn;  // in degrees
};

// The marks along the edge of the axe
class AxeTrail {
public:
    AxeTrail(ParticleCurve* curve);

    void Draw();

    ParticleEmitter mark;
    BModelEnt* target; // what the mark was made in
    float targetTime;  // how far that was in its motion
};

// One of the two axes: one swings from the left, one from the right
class AxeSwing : public Tool {
public:
    AxeSwing(bool fromRight);
    ~AxeSwing();

    void Init(PlayerRescueEnt* player);
    char* GetSelectAction() { return "SELECT_AXE"; }
    char* GetName() { return "axe"; }
    void OnActionHold();
    void Tick();
    bool IsIdle();
    void SetActive(bool active);

    void BeginReturn(float time);
    void SetSwingTime(float time);
    void PushPlayerBack();
    void AdvanceSwing(float speed);
    void ResolveHit();

    enum State { IDLE, SWINGING, STUCK, RETURNING };

    bool fromRight;
    SparkEmitter dust;
    ParticleCurve markCurve;
    PtrArray<ParticleEmitter> marks;
    int unused;
    ParticleCurve trailCurve;
    PtrArray<AxeTrail> trails;
    float swingTime; // 0 to 1
    float lastSwingTime;
    Vec3 bladeTop;
    Vec3 bladeCenter;
    Vec3 grip;
    int state;
    unsigned int hitTime;
    int stuckTime;
    Xform hitPlace; // of the player
    SoundCue swingSound;
    SoundCue woodSound;
    SoundCue otherSound;
    SoundCue doorSound;
};

class Tool_Axe : public Tool {
public:
    Tool_Axe();

    void Init(PlayerRescueEnt* player);
    char* GetSelectAction() { return "SELECT_AXE"; }
    char* GetName() { return "axe"; }
    void OnActionPress();
    void OnActionHold();
    void OnActionRelease();
    void Tick();
    void PostTick();
    bool IsIdle();
    void SetActive(bool active);

    void SetTwoAxes(bool two);

    bool twoAxes;
    AxeSwing right;
    AxeSwing left;
    unsigned int secondStart; // when the second axe follows the first
};
extern bool axeHitSomething;

class Tool_Extinguisher : public Tool {
public:
    Tool_Extinguisher();
    ~Tool_Extinguisher();

    bool HandleVerb(ScriptCommand& command);
    void Init(PlayerRescueEnt* player);
    char* GetSelectAction() { return "SELECT_EXT"; }
    char* GetName() { return "extinguisher"; }
    void OnActionPress();
    void OnActionRelease();
    void PostTick();
    bool IsIdle();
    void SetActive(bool active);

    bool Refill();
    void Point(const Vec3& position, const Vec3& direction);

    SoundCue startSound;
    SoundCue spraySound;
    SoundCue endSound;
    ParticleCurve sprayCurve;
    ParticleCurve mistCurve;
    ParticleSystem spray;
    ParticleSystem mist;
    unsigned int nextSteam;
    ParticleCurve steamCurve;
    ParticlePool steam;
    WaterHits hits;
    bool spraying;
    float shake;
    // It moves between its place at rest and in use
    unsigned int moveStart;
    unsigned int moveEnd;
    Vec3 usePosition;
    Vec3 shakenPosition;
    Vec3 useDirection;
    Vec3 restPosition;
    Vec3 restDirection;
    Vec3 fromPosition;
    Vec3 fromDirection;
    HudGauge gauge;
    float level; // how full it is, 0 to 1
    float usage; // per second
};

// A picture in the goggles over a victim or a fire
class GogglesMarker {
public:
    GogglesMarker() { entity = 0; }

    Entity* entity;
    Sprite sprite;
    float distance;
};

// Shows for a few seconds where victims and fires are
class Tool_Goggles : public Tool {
public:
    Tool_Goggles();
    ~Tool_Goggles();

    void Init(PlayerRescueEnt* player);
    char* GetSelectAction() { return "SELECT_GOGGLES"; }
    char* GetName() { return "goggles"; }
    void OnActionPress();
    void Tick();
    bool IsIdle() { return true; }
    void SetActive(bool active);

    ParticleCurve fireCurve;
    ParticleCurve victimCurve;
    ParticleCurve overlayCurve;
    unsigned int startTime;
    Sprite overlay;
    Sprite topEdge;
    Sprite bottomEdge;
    PtrArray<GogglesMarker> markers;
    int shownMarkers;
    SoundCue sound;
};

enum HoseState { HOSE_NONE, HOSE_ON_FLOOR, HOSE_CARRIED, HOSE_IN_HAND };

// The hose in a rescue level. It is connected to a valve, and the player pulls it along.
class Tool_Hose : public Tool, public UseTarget {
public:
    Tool_Hose();
    ~Tool_Hose();

    void Init(PlayerRescueEnt* player);
    char* GetSelectAction() { return ""; }
    char* GetName() { return "hose"; }
    void OnActionPress();
    void OnActionRelease();
    void Tick();
    void PostTick();
    bool IsMissing();
    bool GetPull(Vec3& direction);
    Vec3 GetRecoil() { return recoil; }
    bool IsIdle();
    void SetActive(bool active);

    int GetUseTarget(RegionRef& region);
    void OnUsed(int action);

    int GetState() { return state; }
    void SetState(int state);
    bool IsSpraying() { return spraying; }
    void SetLength(int feet) { rope.SetLengthInFeet(feet); }
    float GetLengthInFeet() { return rope.GetSegmentLength() * rope.GetNodeCount() * (1.0 / 24.0); }
    void SetAnchor(const Vec3& position, const Vec3& direction)
    {
        rope.SetAnchor(position);
        rope.SetAnchorDirection(direction);
    }
    void PullIn() { rope.PullIn(); }
    void PullInAll() { rope.PullInAll(); }
    // Where the player could take it
    bool IsNear() { return isNear; }
    bool GetNearPlace(Vec3* place)
    {
        if (!isNear)
            return false;
        if (place)
            *place = nearPlace;
        return true;
    }
    void DouseFires();

    SoundCue startSound;
    SoundCue spraySound;
    SoundCue endSound;
    ParticleCurve sprayCurve;
    ParticleCurve mistCurve;
    ParticleSystem spray;
    ParticleSystem mist;
    unsigned int nextSteam;
    ParticleCurve steamCurve;
    ParticlePool steam;
    WaterHits hits;
    HoseGfx stream;
    WaterImpactFx nozzleSpray;
    RichTextLabel lengthText;
    bool taut;
    Vec3 pull;
    Vec3 recoil;
    bool spraying;
    bool isNear;
    Vec3 nearPlace;
    int state;
    PropModelEnt* valve; // what it is connected to
    HoseRopeGfx rope;
};
