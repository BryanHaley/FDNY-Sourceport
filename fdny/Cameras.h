#pragma once
#include "Entity.h"
#include "Rendering.h"

// A place to look from. While up is locked, the horizon stays level.
class EntityCam : public Xform {
public:
    EntityCam();
    EntityCam(ROCRender* render);

    void SetAxisX(Vec3 axis);
    void SetAxisY(Vec3 axis);
    void SetAxisZ(Vec3 axis);
    void SetUp(Vec3 up);

    void LockUp();
    void UnlockUp();
    void ToggleUpLock();
    // In degrees
    void Yaw(float angle);
    void Roll(float angle);

    void SetViewRect(int left, int top, int right, int bottom);
    void Show();
    void Hide();
    // Hands the place over to the renderer
    void Update();

    bool upLocked;
    Vec3 up;
    int id;
    Camera* camera;
    float fov;
};

// Fog from one distance to another
class FogState {
public:
    FogState() {}
    FogState(float start, float end, const Vec3& color)
    {
        this->start = start;
        this->end = end;
        this->color = color;
    }

    FogState& operator=(const FogState& other)
    {
        start = other.start;
        end = other.end;
        color = other.color;
        return *this;
    }
    void Set(float start, float end, const Vec3& color)
    {
        this->start = start;
        this->end = end;
        this->color = color;
    }

    float start;
    float end;
    Vec3 color;
};
FogState operator-(const FogState& a, const FogState& b);
FogState operator+(const FogState& a, const FogState& b);
FogState operator*(const FogState& a, float scale);

// An entity that one looks through
class CamEntity : public Entity, public EntityCam {
public:
    CamEntity(EntityCreateStruct* spawn) : Entity(spawn), EntityCam(game->render)
    {
        bounds.radius = 1.0f;
        oldPosition = position;
    }
    ~CamEntity() {}

    Xform* GetTransform() { return this; }
    void OnCollide(Contact* contact) { position = oldPosition; }

    void UpdateCamera() { EntityCam::Update(); }

    Bounds bounds;
    Vec3 oldPosition;
};

// A camera with fog, that explosions shake
class WorldCamera : public CamEntity {
public:
    WorldCamera(EntityCreateStruct* spawn);

    void Shake(float strength, float duration);
    void UpdateShake();
    // Both take two seconds
    void EnableFog(float start, float end, float red, float green, float blue);
    void DisableFog();
    void UpdateFog();
    bool HasFog() { return fogReached ? fogEnabled : true; }

    unsigned int nextShake;
    int shakeStart;
    float shakeDuration; // seconds
    float shakeStrength;
    Vec3 shakeTo;
    bool fogEnabled;
    bool fogReached;
    unsigned int fogChangeStart;
    unsigned int fogChangeEnd;
    FogState fog;
    FogState fogFrom;
    FogState fogTo;
};

// Follows an entity at a distance
class ChaseCam : public WorldCamera {
public:
    ChaseCam(EntityCreateStruct* spawn);
    ~ChaseCam();

    Bounds* GetBounds();
    void Tick();
    void BeginFrame();
    void OnCollide(Contact* contact);
    void OnBlocked();
    void Move();

    void SetTarget(EntityHandle target, float distance, float height, float catchUp, float speed);

    int unused;
    EntityHandle target;
    Xform targetPlace;
    Vec3 lastPosition;
    bool blocked;
    Bounds worldBounds;
    Bounds unusedBounds;
    float distance;
    float distanceSquared;
    float height;
    float turnSpeed;
    // The part of the way it goes in one frame
    float catchUp;
    float catchUpTurnSpeed;
    float blockedCatchUp;
    float slideCatchUp;
    Vec3 slidePosition;
    Vec3 from;
    Vec3 wanted;
    bool collided;
    bool following;
    bool sliding;
    int unused2;
};
