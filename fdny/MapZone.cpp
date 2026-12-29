#include "MapZone.h"
#include "LevelObjects.h"
#include "Victims.h"

#define SOURCE_FILE "basic\\MapZone.cpp"

bool MapZone::ContainsPoint(const Vec3& point)
{
    for (int i = 0; i < triggers.count; i++) {
        if (triggers[i]->box.ContainsPoint(point))
            return true;
    }
    return false;
}

MapZone* MapZoneManager::FindZoneByName(const String& name)
{
    return Find(name.Text());
}

// The smallest zone around a point
MapZone* MapZoneManager::FindZoneContainingPoint(const Vec3& point)
{
    MapZone* found = NULL;
    for (NameTreeIter<MapZone> i(this); !i.AtEnd(); i.Next()) {
        if (!i.Value().ContainsPoint(point))
            continue;
        if (found && found->volume < i.Value().volume)
            continue;
        found = &i.Value();
    }
    return found;
}

// What the player reads who tries to leave before all victims are saved
String MapZoneManager::BuildExitZoneListText()
{
    String text("You can't leave now! There are still survivors in:\n");
    PtrArray<MapZone> zones;
    for (NameTreeIter<MapZone> i(this); !i.AtEnd(); i.Next()) {
        if (i.Value().victims.Count() != 0)
            zones.Append(&i.Value());
    }
    for (int n = 0; n < zones.count; n++) {
        text += zones[n]->name.Text();
        if (n == zones.count - 1)
            break;
        text += ",\n";
        if (n == zones.count - 2)
            text += "and ";
    }
    return text;
}

void MapZoneManager::RebuildZoneOccupants()
{
    for (NameTreeIter<MapZone> i(this); !i.AtEnd(); i.Next())
        i.Value().victims.Clear();

    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_VICTIM)
            continue;
        VictimRescueEnt* victim = (VictimRescueEnt*)entity;
        if (!victim->NeedsRescue())
            continue;
        MapZone* zone = FindZoneContainingPoint(victim->GetTransform()->position);
        if (zone)
            zone->victims.Append(victim);
        else
            (GenErr(SOURCE_FILE, 57) << "TMapZoneManager: **ERROR** Victim \"" << victim->name << "\" is not located in any zone!")
                .Commit(LOG_MESSAGE);
    }
}

void MapZoneManager::AddTriggerToNamedZone(BoundsTriggerEnt* trigger, const String& name)
{
    MapZone* zone = Find(name.Text());
    if (!zone) {
        zone = &Add(name.Text());
        zone->name = name;
        zone->volume = 0.0f;
    }
    zone->triggers.Append(trigger);
    zone->volume += trigger->box.Volume();
}

void EmitMapZone(MapZone* zone)
{
    DestroyItem(zone);
    MapZoneManager* zones = new MapZoneManager;
    zones->Clear();
    delete zones;
}
