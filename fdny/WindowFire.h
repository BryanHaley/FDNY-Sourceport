#pragma once
#include "Entity.h"
#include "Particles.h"
#include "GameSound.h"

// The animated bitmaps of the fires in windows
class WindowFireCurves {
public:
    WindowFireCurves();
    void AddFrames();

    ParticleCurve flare;
    ParticleCurve flames;
    ParticleCurve steam;
    ParticleCurve smoke;
    ParticleCurve marker;
};
extern WindowFireCurves windowFireCurves;

// What a fire in a window is made from, and what the game tells it
struct WindowFireSpawn {
    int unused;
    geWorld_Model* model; // gives place and size
    float douseTime;      // seconds of water
    bool active;          // the hose is at this place
    bool burning;
    bool aimedAt;         // the one to put out now
    bool hit;             // by water, in this frame
    bool douse;           // loses strength without water
};

// A fire in a window, to be put out from outside with the fire engine
class WindowFire : public Entity, public Xform {
public:
    WindowFire(EntityCreateStruct* spawn);
    ~WindowFire();

    void OnMessage(int message, void* data);
    Bounds* GetBounds();
    void Tick();
    void PostSpawn();

    // Starts to burn
    void Ignite();
    // Shoots out for a moment
    void Flare();
    // Loses strength for one frame, if it is the one to put out
    void Douse();
    void UpdateSize();

    Vec3 boxMin;
    Vec3 boxMax;
    Bounds bounds;
    ParticleEmitter* flames;
    ParticleEmitter* marker;
    ParticleEmitter* flare;
    ParticleSystem smoke;
    ParticleSystem steam;
    ParticleSystem afterSmoke;
    bool unused;
    bool flaring;
    float fullHeight;
    float fullWidth; // below 0: mirrored
    float strength;  // from 0 to 1
    bool aimedAt;
    bool growing;
    SoundCue burnSound;
    SoundCue flareSound;
    WindowFireSpawn* spawn;
};

class WindowFire_Class : public EntClassRegistrar {
public:
    WindowFire_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
