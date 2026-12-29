#pragma once
#include "BModelEnt.h"
#include "Rendering.h"

// The things a level is furnished with. Their Data is what the level editor saved: it has to keep its layout.

// A lamp that can blink
class BlinkLightEnt : public LightEntity, public ScriptActor {
public:
    struct Data {
        int spawnMessage;
        char* name;
        float radius;
        int onlyWhenVisible; // is off as long as something is between the camera and the lamp
        char* command1;
        char* command2;
        char* command3;
        char* command4;
        char* command5;
        Color color;
        Vec3 position;
    };

    BlinkLightEnt(EntityCreateStruct* spawn);
    ~BlinkLightEnt() {}

    void Tick();
    Xform* GetTransform() { return this; }
    void PostSpawn();
    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);

    void SetLight(bool on, bool remember);
    bool IsInView();
    bool TurnOn();
    bool TurnOff();
    bool SetColor(int red, int green, int blue);
    bool SetRadius(float radius);
    bool SetPulseTimes(float minOn, float maxOn, float minOff, float maxOff);
    bool Pulse(float on, float off);
    bool Follow(String actor);

    Data* data;
    EntityHandle followed;
    int unused[2];
    float minOn, maxOn, minOff, maxOff; // in milliseconds
    unsigned int switchTime;
    bool isOn;
};

// A part of the level that starts a script when somebody touches it
class BoundsTriggerEnt : public Entity, public ScriptTrigger {
public:
    struct Data {
        int spawnMessage;
        char* name;
        geWorld_Model* model;
        float distance; // that also counts as touching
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

    BoundsTriggerEnt(EntityCreateStruct* spawn);
    ~BoundsTriggerEnt() {}

    void Tick() { ScriptActor::Tick(); }
    Xform* GetTransform();
    void Touch(Entity* other);
    void PostSpawn();
    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);

    // Shows the way out, if it is one
    void SetBlinking(bool blinking);
    bool MakeZone(String name);

    Xform place;
    Aabb box;
    Data* data;
    MapZoneTracker touching;
    TouchEvents events;
    float distance;
    bool isExit; // the player escapes here
    bool blinking;
};

// A place where rescued people walk to, for scripts
class PathPointEnt : public Entity, public Xform, public ScriptTrigger {
public:
    struct Data {
        int spawnMessage;
        char* name;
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

    PathPointEnt(EntityCreateStruct* spawn);
    ~PathPointEnt() {}

    void Tick();
    void PostSpawn();
    void OnQueueEmpty();

    void Enter(EntityHandle entity);
    void Leave(EntityHandle entity);

    Data* data;
    MapZoneTracker touching;
    TouchEvents events;
};

// A model of an object, that can be something to use
class PropModelEnt : public ModelEntity, public ScriptTrigger, public UseTarget {
public:
    struct Data {
        int spawnMessage;
        Vec3 position;
        char* name;
        int actor;
        float rotation; // hours of a clock
        float pitch;
        float radius;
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
    };
    enum UseMode { NOT_USABLE, VALVE, USABLE };

    PropModelEnt(EntityCreateStruct* spawn);
    ~PropModelEnt() {}

    void Tick();
    void Touch(Entity* other);
    void PostSpawn();
    void OnQueueEmpty();
    bool HandleVerb(ScriptCommand& command);
    int GetUseTarget(RegionRef& region);
    void OnUsed(int action);

    bool IsShown();
    bool Show();
    bool Hide();
    bool MakeValve();
    bool SetTime(float time);
    bool SetScale(float x, float y, float z);
    bool SetMotion(String name);

    MapZoneTracker touching;
    TouchEvents events;
    bool isLit;
    Data* data;
    int useMode;
    RegionSphere region;
};

class BlinkLightEnt_Class : public EntClassRegistrar {
public:
    BlinkLightEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
class BoundsTriggerEnt_Class : public EntClassRegistrar {
public:
    BoundsTriggerEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
class PathPointEnt_Class : public EntClassRegistrar {
public:
    PathPointEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
class PropModelEnt_Class : public EntClassRegistrar {
public:
    PropModelEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
