#include "Cameras.h"

void ChaseCam::SetTarget(EntityHandle target, float distance, float height, float catchUp, float speed)
{
    this->target = target;
    this->distance = distance;
    distanceSquared = distance * distance;
    this->catchUp = catchUp;
    turnSpeed = speed;
    catchUpTurnSpeed = speed * 2;
    blockedCatchUp = speed;
    slideCatchUp = speed * 2;
    this->height = height;
}

void ChaseCam::BeginFrame()
{
    blocked = false;
}

void ChaseCam::Move()
{
    if (!blocked)
        lastPosition = position;
    if (collided && !following) {
        SetPosition(from + (wanted - from) * catchUp);
        slidePosition = position;
        sliding = true;
    } else if (collided && following) {
        SetPosition(from + (wanted - from) * blockedCatchUp);
    } else if (sliding && !collided) {
        SetPosition(slidePosition + (wanted - slidePosition) * slideCatchUp);
        if ((position - slidePosition).Length() < 0.2)
            sliding = false;
        slidePosition = position;
    } else {
        SetPosition(wanted);
    }
}

void ChaseCam::OnCollide(Contact* contact)
{
    collided = true;
    Vec3 move = wanted - position;
    wanted += Dot(move, contact->normal) * contact->normal * -1.0f;
    worldBounds.move = wanted - position;
}

void ChaseCam::OnBlocked()
{
    blocked = true;
    Vec3& at = position;
    at = lastPosition;
}

Bounds* ChaseCam::GetBounds()
{
    Xform* place = CamEntity::GetTransform();
    worldBounds.center = PointToWorld(*place, Vec3(0.0f, 0.0f, 0.0f));
    return &worldBounds;
}

ChaseCam::ChaseCam(EntityCreateStruct* spawn) : WorldCamera(spawn)
{
    worldBounds.radius = 1.0f;
    upLocked = true;
    unused = 0;
    SetUp(Vec3(0.0f, -1.0f, 0.0f));
    sliding = false;
    unused2 = 0;
}

ChaseCam::~ChaseCam()
{
}

void ChaseCam::Tick()
{
    collided = false;
    following = false;
    Xform place;
    place = XformToWorld(*FindEntity(target)->GetTransform());
    targetPlace = place;
    Vec3 move = place.position - position;
    from = position;
    if ((place.position - position).LengthSquared() > distanceSquared) {
        position += move;
        wanted = position - (1.0f - catchUp) * move;
        SetAxisZ(TurnTowards(GetAxisZ(), (-move).Normalized(), catchUpTurnSpeed));
        following = true;
        sliding = false;
    } else if (!(-GetAxisZ() == place.GetAxisZ())) {
        position = position + move;
        SetAxisZ(-TurnTowards(-GetAxisZ(), place.GetAxisZ(), turnSpeed));
        position = position + GetAxisZ() * height;
        wanted = position + GetAxisZ() * (distance - height - 20.0f);
    }
    worldBounds.move = wanted - position;
}
