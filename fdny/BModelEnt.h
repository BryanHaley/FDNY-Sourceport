#pragma once
#include "Script.h"
#include "UseTarget.h"

// What chopping at something did
enum ChopResult { CHOP_BROKE = 1, CHOP_HIT = 2, CHOP_HANDLED = 4 };

// A moving part of the level: a door, something to break, or something to lift and throw
class BModelEnt : public Entity, public ScriptTrigger, public UseTarget {
public:
    // What the level editor knows about it. It has to keep its layout.
    struct Data {
        int spawnMessage;
        char* name;
        geWorld_Model* model1;
        geWorld_Model* model2;
        geWorld_Model* model3;
        geWorld_Model* model4;
        geWorld_Model* model5;
        geWorld_Model* model6;
        geWorld_Model* model7;
        geWorld_Model* model8;
        geWorld_Model* model9;
        geWorld_Model* model10;
        float distance; // that also counts as touching
        int hitPoints;  // how often it has to be chopped, or 0 if it cannot be broken
        int liftable;
        char* line1;
        char* line2;
        char* line3;
        char* line4;
        char* line5;
        char* line6;
        char* line7;
        char* line8;
        char* line9;
        char* line10;
        Vec3 position;
    };
    // While it moves, its script waits
    enum DoorState { DOOR_OPENING = 3, DOOR_CLOSING, DOOR_LOOPING };
    enum UseMode { NOT_USABLE, LIFTABLE, USABLE };
    enum LiftState { LIFT_RESTS, LIFT_CARRIED, LIFT_DROPS };

    BModelEnt(EntityCreateStruct* spawn);
    ~BModelEnt() {}

    void Tick() { ScriptActor::Tick(); }
    Xform* GetTransform() { return &place; }
    Bounds* GetBounds() { return &bounds; }
    void Touch(Entity* other);
    void PostSpawn();
    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);
    int GetUseTarget(RegionRef& region);
    void OnUsed(int action);

    bool Open();
    bool OpenAway();
    bool OpenTowards();
    bool Close();
    bool Loop();
    bool SetTime(float time);
    bool SetTimeScale(float scale);
    bool SetHitPoints(int hitPoints);
    // Carries out a line of a script each time the motion passes a time, but only the first time
    bool AddTimeCommand(float time, String text);
    bool RemoveAllTimeCommands();

    bool CanBreak();
    // Returns ChopResult flags
    int Chop(const Vec3& from);

    void InitLift();
    void Drop();
    void UpdateDrop();
    void Carry();
    void SetCenter(const Vec3& to, bool stays);
    Vec3 GetCenter();
    // The one of its two places where it is not
    Vec3 GetOtherPlace() { return isAtSecond ? firstPlace : secondPlace; }
    // Where the player holds it
    void SetTarget(const Vec3& to) { target = to; }
    // The engine does not look through closed doors
    void SetModelsOpen(bool open);
    void UpdateBounds();

    struct TimeCommand {
        TimeCommand() {}

        bool used;
        float time;
        String text;
        int line;
    };

    Xform place;
    Data* data;
    Bounds bounds;
    SoundCue throwSound;
    PtrArray<TimeCommand> timeCommands;
    MapZoneTracker touching;
    TouchEvents events;
    PtrArray<geWorld_Model> models;
    float time; // in the motions of the models
    float timeScale;
    float modelStart;
    float modelEnd;
    float startTime;
    float endTime;
    Vec3 firstPlace; // the two places of something that can be lifted
    Vec3 secondPlace;
    unsigned int dropStart;
    float dropSeconds;
    float gravity;
    float upSpeed;
    float dropHeight;
    gePath* liftPath;
    bool isAtSecond;
    Vec3 target;
    Vec3 previousTarget;
    bool isNear;
    Aabb box;
    int useMode;
    int liftState;
    RegionBox region;
};

class BModelEnt_Class : public EntClassRegistrar {
public:
    BModelEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
