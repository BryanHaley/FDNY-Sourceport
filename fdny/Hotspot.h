#pragma once
#include "WindowFire.h"

// A place on the way of the fire engine that looks at something
struct HoseLookAtPoint {
    int spawnMessage;
    Vec3 position;
};

// A place on the way of the fire engine, out of the level file. With fires it is a hotspot.
struct HosePathPoint {
    int spawnMessage;
    Vec3 position;
    HosePathPoint* next;
    HoseLookAtPoint* lookAt;
    int isHotspot;
    HosePathPoint* nextHotspot;
    int nextHotspotDirection; // is not used
    int isFirst;     // cleared once the hose has been there
    float timeLimit; // seconds
    float maxThrust;
    float pitchRange; // degrees
    int rounds;       // how often its fires flare up
    // The windows that burn, up to the first without a model, and how many seconds of water each takes
    geWorld_Model* model1;
    float douseTime1;
    geWorld_Model* model2;
    float douseTime2;
    geWorld_Model* model3;
    float douseTime3;
    geWorld_Model* model4;
    float douseTime4;
    geWorld_Model* model5;
    float douseTime5;
    geWorld_Model* model6;
    float douseTime6;
    geWorld_Model* model7;
    float douseTime7;
    geWorld_Model* model8;
    float douseTime8;
    geWorld_Model* model9;
    float douseTime9;
};

// The windows that burn at one stop of the fire engine
class Hotspot {
public:
    Hotspot(Entity* player, HosePathPoint* point);

    bool IsCleared();
    void SetActive(bool active);
    void AdvanceActiveFire();
    void DouseAll();

    HosePathPoint* point;
    int current; // the fire that burns, or -1
    PtrArray<WindowFire> fires;
    int roundsLeft;
    bool flared;
    int unused;
    bool unused2;
};
