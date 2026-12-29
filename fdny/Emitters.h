#pragma once
#include "EffectCurves.h"
#include "Script.h"
#include "WaterHits.h"

// An effect that comes out of one place. Its z axis is the direction.
class Emitter : public Xform {
public:
    Emitter();

    virtual void Start();
    virtual void Stop();
    virtual void Update() = 0;
    virtual void Touch(Entity* entity) {}
    virtual void SetStrength(float strength) { this->strength = strength; }
    virtual void Init() = 0;
    virtual ~Emitter();

    // For those who are going to change the place or direction
    Emitter* Edit();
    bool TakeChanged();

    bool changed;
    bool running;
    float strength;
};

// Hot sparks that fall down
class SparkEmitter : public Emitter {
public:
    SparkEmitter();
    ~SparkEmitter() {}
    void Update()
    {
        if (running)
            particles.Emit(*this, false);
        particles.Prepare();
    }
    void Init();
    void Burst() { particles.Emit(*this, true); }

    ParticleSystem particles;
};

class SprinklerEmitter : public Emitter {
public:
    SprinklerEmitter() {}
    ~SprinklerEmitter() {}
    void Start();
    void Stop();
    void Update();
    void Touch(Entity* entity);
    void Init();

    ModelInstance model;
    bool isNew;
    SoundCue sound;
    WaterHits hits;
};

class CloudEmitter : public Emitter {
public:
    enum Kind { SMOKE = 1, STEAM = 2 };

    CloudEmitter(int kind);
    ~CloudEmitter() {}
    void Update();
    void Init();

    ParticleSystem particles;
    int kind;
};

// Flames that burn whoever comes too near
class FlameEmitter : public Emitter {
public:
    enum Kind { TORCH = 1, WALL = 2 };

    FlameEmitter(int kind);
    void Start();
    void Stop();
    void Update();
    void Touch(Entity* entity);
    void Init();

    PtrArray<ParticleEmitter> flames;
    int kind;
    // The hot part
    Vec3 start;
    Vec3 end;
    float radius;
    SoundCue sound;
};

enum EmitterType { EMITTER_SPARKS = 1, EMITTER_SPRINKLER, EMITTER_STEAM, EMITTER_SMOKE, EMITTER_FIRE_WALL, EMITTER_TORCH };

// What the level editor knows about an emitter
struct MiscEmitterData {
    int spawnMessage;
    char* name;
    int type;
    float rotation; // hours of a clock
    float pitch;    // 1 is straight up
    char* command1;
    char* command2;
    char* command3;
    char* command4;
    char* command5;
    Vec3 position;
};

class MiscEmitterEnt : public Entity, public ScriptActor {
public:
    MiscEmitterEnt(EntityCreateStruct* spawn);
    ~MiscEmitterEnt();

    void Tick();
    void OnQueueEmpty();
    void Touch(Entity* other);
    void PostSpawn();
    bool HandleVerb(ScriptCommand& command);

    void Place();
    bool SetSize(float size);
    bool SetRotation(float hours);
    bool SetPitch(float pitch);
    bool TurnOn();
    bool TurnOff();
    bool SetStrength(float strength);

    Emitter* emitter;
    float size;
    bool isNear;
    MiscEmitterData* data;
};

class MiscEmitterEnt_Class : public EntClassRegistrar {
public:
    MiscEmitterEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
