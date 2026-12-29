#include "ActorAnimator.h"
#include "Window.h"

#define SOURCE_FILE "basic\\ActorAnimator.cpp"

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
    int time = (gameClock.time - current.startTime) % current.duration;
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
    current.startTime = gameClock.time;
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
    current.speed = speed;
    float length = end - start;
    current.motion = motion;
    current.number = number;
    current.start = start;
    current.length = length;
    current.startTime = gameClock.time;
    current.duration = length / speed * 1000.0;
    playing = true;
}

void AnimSeqPlayer::GetScaledBoundingBox(Vec3& min, Vec3& max)
{
    geVec3d low, high;
    if (!geBody_GetBoundingBox(geActor_GetBody(def), -1, &low, &high))
        (GenErr(SOURCE_FILE, 104) << "Error getting bounding box for actor").Commit(LOG_FATAL);
    geVec3d scale;
    actor->GetScale(&scale.X, &scale.Y, &scale.Z);
    max = *(Vec3*)&high;
    max.X *= scale.X;
    max.Y *= scale.Y;
    max.Z *= scale.Z;
    min = *(Vec3*)&low;
    min.X *= scale.X;
    min.Y *= scale.Y;
    min.Z *= scale.Z;
}

void AnimSeqPlayer::SetEnabled(bool enabled)
{
    geWorld_SetActorFlags(game->GetRender()->GetResources()->world, body, enabled ? GE_ACTOR_RENDER_NORMAL : 0);
}

bool AnimSeqPlayer::IsEnabled()
{
    uint32 flags = 0;
    geWorld* world = game->GetRender()->GetResources()->world;
    if (!geWorld_GetActorFlags(world, body, &flags))
        return false;
    return flags & GE_ACTOR_RENDER_NORMAL ? true : false;
}

void AnimSeqPlayer::Unbind()
{
    transform = 0;
    body = 0;
    def = 0;
    motionCount = 0;
    current.motion = 0;
}
