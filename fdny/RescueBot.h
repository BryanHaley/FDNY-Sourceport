#pragma once
#include "PtrArray.h"
#include "Text.h"

class VictimRescueEnt;

// The other firefighters: from time to time they rescue a victim whom the player does not see, or say something
class RescueBot {
public:
    RescueBot() { enabled = true; }

    void Init();
    void Think();
    void TryStartRescue();
    void BeginRescue(VictimRescueEnt* victim, const String& zone);
    String PickCompanion();
    void ArmChatterTimer();
    void ArmRescueTimer();
    void OnVictimDelivered();
    void DelayTimers();

    unsigned int dropOffTime;
    VictimRescueEnt* rescued;
    SArray<String> foundLines;
    SArray<String> chatterLines;
    unsigned int nextChatter;
    unsigned int nextRescue;
    bool enabled;
};
