#pragma once
#include "Regions.h"

// What using something does. The player's tools have more of their own.
enum UseResult { USE_NOTHING, USE_OBJECT = 1000, USE_CONNECT_HOSE, USE_DISCONNECT_HOSE, USE_TAKE_HOSE, USE_LIFT };

// Something the player can use when close to it
class UseTarget {
public:
    UseTarget() { registered = false; }
    ~UseTarget() { Unregister(); }

    // What using it does, or 0 if it cannot be used now. The player has to look at the region, if there is one.
    virtual int GetUseTarget(RegionRef& region) { return 0; }
    virtual void OnUsed(int action) {}

    void Register();
    void Unregister();

    bool registered;
};
