#pragma once
#include "Particles.h"
#include "GameSound.h"
#include "StreamTube.h"

// Water that splashes off something, drawn as crossed pictures
class WaterImpactFx : public Xform {
public:
    WaterImpactFx();
    ~WaterImpactFx();

    void Setup(bool withDrops);
    void Draw();
    void SetWidth(float width) { this->width = width; }
    void SetLength(float length) { this->length = length; }

    float width;
    float length;
    ParticleCurve curve;
    ParticleSystem drops;
    bool withDrops;
};

// Where the nozzle was in the last moments, and with that where the water is now
class HoseTrail {
public:
    struct Record {
        void Set(float time, const Vec3& position, const Vec3& velocity, float width)
        {
            this->time = time;
            this->position = position;
            this->velocity = velocity;
            this->width = width;
        }

        float time; // seconds
        Vec3 position;
        Vec3 velocity;
        float width;
    };

    HoseTrail(float duration, float interval);

    void Push(const Vec3& position, const Vec3& velocity, float width);
    // part: 0 at the nozzle, 1 at the oldest water. shadow is the lower edge of the stream.
    void Eval(float part, Vec3& position, Vec3& shadow, Vec3& velocity, float& width, bool useBounce);
    // From here on the water flies back from a wall
    Vec3& Bounce(float part, const Vec3& normal);
    void ForgetBounce();
    Record* GetRecord(int fromNewest);
    void LerpRecords(const Record* older, const Record* newer, float time, Vec3& velocity, Vec3& position, float& width);

    Vec3 gravity;
    Vec3 nozzle;
    float duration; // seconds
    float interval;
    PtrArray<Record> records; // used as a ring
    int newest;
    int used;
    float bounceTime;
    Vec3 bouncePosition;
    Vec3 bounceVelocity;
    float bounceWidth;
    bool bounced;
    float shadowPart;
    float bounceFactor;
};

// How the stream looks at some thrust
struct StreamForce {
    void Set(float speed, float width, float splashSize, float markTurnSpeed, const Vec3& markSize, float hitRadius)
    {
        this->speed = speed;
        this->width = width;
        this->splashSize = splashSize;
        this->markTurnSpeed = markTurnSpeed;
        this->markSize = markSize;
        this->hitRadius = hitRadius;
    }

    float speed;
    float width;
    float splashSize;
    float markTurnSpeed; // degrees per second
    Vec3 markSize;
    float hitRadius;
};

// A stream of water, from the nozzle to where it hits something
class HoseGfx {
public:
    HoseGfx();
    ~HoseGfx();

    void Init(Xform* owner, int segments, bool aimed);
    void UpdateEx(const Vec3& position, const Vec3& direction, bool on);
    void Update(const Vec3& position);
    void Refill();
    void Collapse();
    void CollapseSegment(int segment);
    __forceinline void SetPoly(int segment)
    {
        gePoly_SetLVertex(polys[segment], 0, &corners[0]);
        gePoly_SetLVertex(polys[segment], 1, &corners[2]);
        gePoly_SetLVertex(polys[segment], 2, &corners[3]);
        gePoly_SetLVertex(polys[segment], 3, &corners[1]);
    }
    float Mix(float atRest, float atFull) { return atFull * thrust + (1.0f - thrust) * atRest; }
    void RebuildGeometry();
    bool IsRunning() { return running; }

    bool running;
    int segments;
    bool showAim;
    bool refilling;
    Vec3 hitPosition;
    float hitRadius;
    bool hit;
    Xform* owner;
    WaterImpactFx impact;
    SoundCue refillSound;
    SoundCue refilledSound;
    Vec3 direction;
    HoseTrail water;
    HoseTrail aim;
    PtrArray<gePoly> polys;
    GE_LVertex corners[4];
    float waveLength;
    float wave;
    bool aimed;
    StreamTube tube;
    StreamTube aimTube;
    float* times;
    StreamForce weak;   // without any thrust
    StreamForce strong; // with full thrust
    float thrust;
    float maxThrust;
    float pressure; // 0 to 1
    float usage;    // per second
    float refill;   // per second
    float speed;
    float width;
    ParticleCurve dropCurve;
    ParticlePool drops;
    float markAngle;
    ParticleCurve markCurve;
    ParticleEmitter* mark;
};
