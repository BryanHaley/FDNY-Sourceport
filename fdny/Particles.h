#pragma once
#include "GameTime.h"
#include "Rendering.h"

// One picture of an animated bitmap
struct AnimFrame {
    AnimFrame(int bitmap, float seconds, float alpha, float scale, const Vec3& color)
    {
        this->bitmap = bitmap;
        this->seconds = seconds;
        this->alpha = alpha;
        this->scale = scale;
        this->color = color;
    }

    int bitmap;
    float seconds;
    float alpha;
    float scale;
    Vec3 color;
};

enum AnimFlags {
    ANIM_LOOP = 1,
    ANIM_CROSSFADE = 2,  // the next frame fades in over this one
    ANIM_BLEND_ALPHA = 4,
    ANIM_STOP_AT_END = 8,
    ANIM_BLEND_SCALE = 16,
    ANIM_BLEND_COLOR = 32,
};

// The frames of an animated bitmap
class ParticleCurve : public PtrArray<AnimFrame> {
public:
    ParticleCurve();
    ParticleCurve(int bitmap);

    void AddKey(int bitmap, float seconds, float alpha, float scale, const Vec3& color);
    void SetAllBitmapIdx(int bitmap) const;

    int flags;
};

// Plays an animated bitmap
class ParticleNode {
public:
    ParticleNode(const ParticleCurve* curve, bool ownsCurve);
    ~ParticleNode();

    virtual void Reset();

    bool WrapKeyIndex(int& frame);
    int GetKeyCount() { return curve->Count(); }
    void PlayFrom(int frame);
    void AdvanceSpawn();
    AnimFrame* GetCurrentKey();
    AnimFrame* GetNextKey();
    Vec3& EvalColorRamp();
    Vec3& EvalColorNext();
    void EvalAlphaRamp(unsigned char& current, unsigned char& next);
    float EvalScaleCur();
    float EvalScaleNext();
    geBitmap* GetCurrentBitmap(ROCRender* render);
    geBitmap* GetNextBitmap(ROCRender* render);

    float GetBlend(unsigned int now) { return (now - frameStart) / ((*curve)[frame]->seconds * slowness * 1000.0f); }

    int frame;
    int nextFrame;
    const ParticleCurve* curve;
    bool ownsCurve;
    int frameStart;
    int flags;
    float slowness;
    float alpha;
    Vec3 color;
    bool playing;
};

enum ParticleShape {
    PARTICLE_POINT,
    PARTICLE_FIXED_QUAD,
    PARTICLE_QUAD, // follows the transform
    PARTICLE_TRIANGLE,
    PARTICLE_FREE_QUAD,
};

// One particle: an animated bitmap that flies through the world
class ParticleEmitter : public ParticleNode, public Xform {
public:
    ParticleEmitter(ParticleCurve* curve, bool ownsCurve);

    virtual void Reset();

    float GetAge();
    Xform& GetTransform();
    Vec3& GetVelocityRef();
    Vec3& GetAccelRef();
    Vec3& GetDampingRef();
    void SetColorOverride(const Vec3& color);
    void ClearColorOverride();
    void SetFixedAlpha(float alpha);
    void LatchVelocity();
    void ClearDirty();
    void IntegrateMotion();
    void RebuildQuadVerts();
    void Render(ROCRender* render);

    bool moved;
    Vec3 velocity;
    Vec3 accel;
    Vec3 damping;
    bool flies;
    int renderFlags;
    float scale;
    bool hidesBehindWalls;
    bool animates;
    int shape;
    Vec3 size;
    Vec3 colorOverride;
    bool hasColorOverride;
    float fixedAlpha;
    bool hasFixedAlpha;
    GE_LVertex vertices[4];
};

// Draws particles and uses them again when they end
class ParticlePool : public Renderable {
public:
    ParticlePool();
    ParticlePool(ROCRender* render, ParticleCurve* curve);
    virtual ~ParticlePool();

    void Create() {}
    virtual void Prepare();

    void SetRenderManager(ROCRender* render, ParticleCurve* curve, bool addToRender);
    ParticleEmitter* AllocParticle(const Vec3& position);
    ParticleEmitter* SpawnParticle(const Vec3& position, const Vec3& velocity, const Vec3& accel, float scale, float slowness);

    PtrArray<ParticleEmitter> particles;
    ROCRender* render;
    ParticleCurve* curve;
    int limit; // -1: as many as wanted
};

// Sends out bursts of particles
class ParticleSystem : public ParticlePool {
public:
    ParticleSystem();

    void Emit(Xform& from, bool now);
    ParticleSystem& CopySettings(const ParticleSystem& other);

    unsigned int nextTime;
    int minCount;
    int maxCount;
    float minWait; // seconds between bursts
    float maxWait;
    Vec3 minVelocity;
    Vec3 maxVelocity;
    float minSlowness;
    float maxSlowness;
    float minScale;
    float maxScale;
    float scale;
    int renderFlags;
    Vec3 accel;
};
