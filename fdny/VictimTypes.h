#pragma once
#include "GameSound.h"

// A kind of victim, from victims.srf
class VictimTypeRecord {
public:
    VictimTypeRecord(String name);
    ~VictimTypeRecord() {}

    void AddBeckonName(String sound);
    void AddRescueName(String sound);
    // The sounds of a rescue take turns
    String PickRescueName();

    String name;
    int model;
    float minBeckonDelay; // seconds
    float maxBeckonDelay;
    SArray<String> speechNames; // what the messages call such a victim
    PtrArray<String> beckonNames;
    PtrArray<String> rescueNames;
    int lastRescueName;
};

// The voice of one victim
class VictimInstance {
public:
    VictimInstance(VictimTypeRecord* type, const Vec3& position);
    ~VictimInstance();

    // What it says when it is rescued
    void PlaySound();
    // Calls for help now and then
    void Beckon();

    SoundCue rescueSound;
    PtrArray<SoundCue> beckonSounds;
    int lastBeckon;
    unsigned int nextBeckon;
    VictimTypeRecord* type;
};

class VictimRegistry : public PtrArray<VictimTypeRecord> {
public:
    VictimRegistry(String fileName);

    VictimTypeRecord* FindRecordByName(String name);
    int FindTypeIndex(String name);
    // The name itself if there is such a type, or else that of the first type
    String FindRecord(String name);
    VictimInstance* CreateInstanceForType(String name, const Vec3& position);
    // What to call a victim of a type
    String GetTypeRecord(const String& name);
};
