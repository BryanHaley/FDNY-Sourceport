#pragma once
#include "GameSound.h"
#include "ScreenSprite.h"
#include "UseTarget.h"

// What would be done to a target
class UseAction {
public:
    UseAction() { Clear(); }

    void Clear()
    {
        action = 0;
        region.Clear();
    }

    int action;
    RegionRef region;
};

// Finds out what the player can use, and shows the icon for it
class PlayerUse {
public:
    PlayerUse() {}

    void Init();
    UseTarget* GetTarget();
    bool Use();
    void AddTarget(UseTarget* target);
    void RemoveTarget(UseTarget* target);
    void FindTarget();
    void Update();

    ParticleCurve curve;
    Sprite icon;
    SoundCue useSound;
    SoundCue hintSound;
    PtrArray<UseTarget> targets;
    int current; // the target, or -1
    UseAction action;
};
