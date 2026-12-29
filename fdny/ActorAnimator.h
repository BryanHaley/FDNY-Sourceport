#pragma once
#include "GameTime.h"
#include "Rendering.h"

// A motion and how it is played
class MotionPlay {
public:
    MotionPlay();

    float& GetSpeed();
    void Reset();

    geMotion* motion;
    int number; // -1: none
    float start;
    float length;
    float speed;
    unsigned int startTime;
    int duration; // milliseconds
};

// Plays the motions of an actor
class AnimSeqPlayer {
public:
    AnimSeqPlayer(ActorInstance* actor);

    void Bind(ActorInstance* actor);
    void Unbind();
    void PlayMotionByIndex(int number, float speed, bool unused);
    void Stop();
    void ApplyPose();
    void GetScaledBoundingBox(Vec3& min, Vec3& max);
    void SetEnabled(bool enabled);
    bool IsEnabled();

    ActorInstance* actor;
    geXForm3d* transform;
    geActor* body;
    geActor_Def* def;
    int motionCount;
    MotionPlay current;
    bool playing;
    MotionPlay next;
};
