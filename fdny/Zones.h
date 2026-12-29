#pragma once
#include "Entity.h"

// A few entities, each once
class EntitySet {
public:
    EntitySet(int size);
    ~EntitySet();

    int Find(EntityHandle entity);
    bool Has(EntityHandle entity) { return Find(entity) >= 0; }
    void Add(EntityHandle entity);
    void Remove(EntityHandle entity);
    void Clear() { count = 0; }

    EntityHandle* items;
    int count;
    int size;
};

enum { MAX_TOUCHING = 16 };

// Who is in a zone in this frame, and who was in it in the last one
class MapZoneTracker {
public:
    MapZoneTracker(int size);
    ~MapZoneTracker() {}

    void Add(EntityHandle entity) { now.Add(entity); }
    void Remove(EntityHandle entity);
    void CommitFrame();
    void ResetCurrent();

    // The nth entity of each kind, or 0
    EntityHandle* GetNthEntered(int n);
    EntityHandle* GetNthInside(int n);
    EntityHandle* GetNthLeft(int n);

    EntitySet now;
    EntitySet before;
};
