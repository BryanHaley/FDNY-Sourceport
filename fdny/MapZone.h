#pragma once
#include "Entity.h"

class BoundsTriggerEnt;
class VictimRescueEnt;

// A room or another part of a level, made of the boxes that name it, and the victims who are in it
class MapZone {
public:
    bool ContainsPoint(const Vec3& point);

    String name;
    float volume;
    PtrArray<BoundsTriggerEnt> triggers;
    PtrArray<VictimRescueEnt> victims;
};

class MapZoneManager : public NameTree<MapZone> {
public:
    MapZoneManager() : NameTree<MapZone>(true) {}

    MapZone* FindZoneByName(const String& name);
    MapZone* FindZoneContainingPoint(const Vec3& point);
    void AddTriggerToNamedZone(BoundsTriggerEnt* trigger, const String& name);
    void RebuildZoneOccupants();
    String BuildExitZoneListText();
};
