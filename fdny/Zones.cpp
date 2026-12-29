#include "Zones.h"

EntitySet::~EntitySet()
{
    delete[] items;
}

EntitySet::EntitySet(int size)
{
    count = 0;
    this->size = size;
    items = new EntityHandle[size];
}

int EntitySet::Find(EntityHandle entity)
{
    for (int i = 0; i < count; i++) {
        if (items[i] == entity)
            return i;
    }
    return -1;
}

void EntitySet::Add(EntityHandle entity)
{
    if (count < size && !Has(entity))
        items[count++] = entity;
}

void EntitySet::Remove(EntityHandle entity)
{
    int i = Find(entity);
    if (i >= 0) {
        // Moves only one of the following entities, and loses it when there are more: a mistake of the original
        for (int j = i; j < count - 1; j++)
            items[i] = items[i + 1];
        count--;
    }
}

MapZoneTracker::MapZoneTracker(int size) : now(size), before(size) {}

void MapZoneTracker::Remove(EntityHandle entity)
{
    now.Remove(entity);
}

EntityHandle* MapZoneTracker::GetNthEntered(int n)
{
    for (int i = 0; i < now.count; i++) {
        if (!before.Has(now.items[i])) {
            if (--n < 0)
                return &now.items[i];
        }
    }
    return NULL;
}

EntityHandle* MapZoneTracker::GetNthInside(int n)
{
    if (n >= now.count)
        return NULL;
    return &now.items[n];
}

EntityHandle* MapZoneTracker::GetNthLeft(int n)
{
    for (int i = 0; i < before.count; i++) {
        if (!now.Has(before.items[i])) {
            if (--n < 0)
                return &before.items[i];
        }
    }
    return NULL;
}

void MapZoneTracker::CommitFrame()
{
    for (int i = 0; i < now.count; i++)
        before.items[i] = now.items[i];
    before.count = now.count;
}

void MapZoneTracker::ResetCurrent()
{
    now.Clear();
}
