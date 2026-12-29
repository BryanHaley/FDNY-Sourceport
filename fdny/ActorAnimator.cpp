#include "ActorAnimator.h"
#include "Window.h"

#define SOURCE_FILE "basic\\ActorAnimator.cpp"

// Not in the header that came with the engine
extern "C" GENESISAPI geBoolean geWorld_GetActorFlags(geWorld* world, geActor* actor, uint32* flags);

enum { ACTOR_ENABLED = 1024 };

float& MotionPlay::GetSpeed()
{
    return speed;
}

void MotionPlay::Reset()
{
    motion = 0;
    number = -1;
    start = 0.0f;
    length = 0.0f;
    speed = 1.0f;
    startTime = 0;
    duration = 0;
}

MotionPlay::MotionPlay()
{
    Reset();
}

void AnimSeqPlayer::Bind(ActorInstance* actor)
{
    this->actor = actor;
    transform = (geXForm3d*)&actor->transform;
    actor->frozen = true;
    body = this->actor->actor;
    def = geActor_GetActorDef(body);
    motionCount = geActor_GetMotionCount(def);
}

void AnimSeqPlayer::Stop()
{
    playing = false;
}

void AnimSeqPlayer::ApplyPose()
{
    if (!playing && current.motion) {
        geActor_SetPose(body, current.motion, 0.0f, transform);
        return;
    }
    geXForm3d* at = transform;
    geMotion* motion = current.motion;
    if (!motion) {
        geActor_ClearPose(body, at);
        return;
    }
    int time = (gameTimeMs - current.startTime) % current.duration;
    geActor_SetPose(body, motion, time * current.speed * 0.001 + current.start, at);
}

void ActorInstance::GetScale(float* x, float* y, float* z)
{
    *x = scale.X;
    *y = scale.Y;
    *z = scale.Z;
}

AnimSeqPlayer::AnimSeqPlayer(ActorInstance* actor)
{
    this->actor = 0;
    transform = 0;
    body = 0;
    def = 0;
    motionCount = 0;
    playing = false;
    if (actor)
        Bind(actor);
    current.startTime = gameTimeMs;
}

void AnimSeqPlayer::PlayMotionByIndex(int number, float speed, bool unused)
{
    if (number < 0)
        number = current.number;
    if (number < 0 || number >= motionCount) {
        (GenErr(SOURCE_FILE, 44) << "Invalid motion ID").Commit(LOG_MESSAGE);
        return;
    }
    geMotion* motion = geActor_GetMotionByIndex(def, number);
    if (!motion)
        return;
    float start, end;
    if (!geMotion_GetTimeExtents(motion, &start, &end)) {
        (GenErr(SOURCE_FILE, 53) << "Error retrieving time extents for motion").Commit(LOG_MESSAGE);
        return;
    }
    float length = end - start;
    current.motion = motion;
    current.number = number;
    current.start = start;
    current.length = length;
    current.speed = speed;
    current.startTime = gameTimeMs;
    current.duration = length / speed * 1000.0;
    playing = true;
}

void AnimSeqPlayer::GetScaledBoundingBox(Vec3& min, Vec3& max)
{
    geVec3d low, high;
    if (!geBody_GetBoundingBox(geActor_GetBody(def), -1, &low, &high))
        (GenErr(SOURCE_FILE, 104) << "Error getting bounding box for actor").Commit(LOG_FATAL);
    float x, y, z;
    actor->GetScale(&x, &y, &z);
    max = *(Vec3*)&high;
    max.X *= x;
    max.Y *= y;
    max.Z *= z;
    min = *(Vec3*)&low;
    min.X *= x;
    min.Y *= y;
    min.Z *= z;
}

void AnimSeqPlayer::SetEnabled(bool enabled)
{
    geWorld_SetActorFlags(game->render->GetResources()->world, body, enabled ? ACTOR_ENABLED : 0);
}

bool AnimSeqPlayer::IsEnabled()
{
    uint32 flags = 0;
    if (!geWorld_GetActorFlags(game->render->GetResources()->world, body, &flags))
        return false;
    return flags & ACTOR_ENABLED ? true : false;
}

void AnimSeqPlayer::Unbind()
{
    transform = 0;
    body = 0;
    def = 0;
    motionCount = 0;
    current.motion = 0;
}
