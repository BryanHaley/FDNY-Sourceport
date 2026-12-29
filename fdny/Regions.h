#pragma once
#include "NameTree.h"
#include "Text.h"
#include "WorldModel.h"

class Region;

// A box with its sides along the axes
class Aabb {
public:
    Aabb();

    bool Overlaps(const Aabb& other) const;
    // Whether it comes within a distance of a box around a point
    bool OverlapsBox(const Vec3& center, const Vec3& boxMin, const Vec3& boxMax, float distance) const;
    bool ContainsPoint(const Vec3& point) const;
    bool OverlapsSphere(const Vec3& center, float radius) const;
    float Volume() const;
    Vec3 GetCenter() const { return (min + max) * 0.5f; }
    Aabb& Offset(const Vec3& by)
    {
        min += by;
        max += by;
        return *this;
    }
    void SetFromModel(geWorld* world, geWorld_Model* model);
    Bounds ToBounds() const;

    Vec3 min;
    Vec3 max;
};

enum RegionKind { REGION_POINT = 1, REGION_RAY, REGION_SPHERE, REGION_BOX };

class RegionRef;

// Brings a region up to date just before it is used
class RegionUpdater {
public:
    virtual bool Update(int unused) { return false; }
    virtual bool IsSameAs(RegionUpdater* other) { return false; }
    virtual ~RegionUpdater() {}
};

// Holds the updater of a region, if it has one. The updater lives in here: its table, its object and a word more.
class RegionUpdaterSlot {
public:
    RegionUpdaterSlot() { object = 0; }
    ~RegionUpdaterSlot()
    {
        if (object) {
            Get()->RegionUpdater::~RegionUpdater();
            object = 0;
        }
    }
    RegionUpdater* Get() { return (RegionUpdater*)&table; }
    void Run()
    {
        if (object)
            Get()->Update(0);
    }

    void* table;
    void* object;
    int data;
};

// Refers to a region as long as that exists
class RegionRef {
public:
    RegionRef() { region = 0; }
    ~RegionRef() { Clear(); }

    void Clear();
    RegionRef& operator=(Region* other);
    RegionRef& operator=(const RegionRef& other) { return *this = other.region; }
    static void Forget(void* ref, void*) { ((RegionRef*)ref)->region = 0; }

    Region* region;
};

// Knows who refers to it
class RegionRefList : public OwnedPtr<PtrArray<RegionRef> > {
public:
    void Add(RegionRef* ref)
    {
        if (!item)
            item = new PtrArray<RegionRef>(RegionRef::Forget);
        item->AddOrReuse(ref);
    }
};

// A part of space that can be tested against others
class Region : public RegionRefList {
public:
    Region() {}

    virtual bool TouchesRegion(Region* other, Vec3* where, float* part);
    virtual int GetKind() { return 0; }
    virtual String ToString();
    virtual bool CanTest(int kind) { return false; }
    virtual bool TouchesPoint(const Vec3& point, Vec3* where, float* part);
    virtual bool TouchesRay(const Vec3& start, const Vec3& along, Vec3* where, float* part);
    virtual bool TouchesSphere(const Vec3& center, float radius, Vec3* where, float* part);
    virtual bool TouchesBox(const Vec3& boxMin, const Vec3& boxMax, Vec3* where, float* part);
    virtual ~Region() {}

    bool Touches(Region* other, Vec3* where, float* part);
    void CheckValid();

    bool valid;
    RegionUpdaterSlot updater;
};

inline RegionRef& RegionRef::operator=(Region* other)
{
    if (region != other) {
        Clear();
        if (other) {
            other->Add(this);
            region = other;
        }
    }
    return *this;
}

inline void RegionRef::Clear()
{
    if (region) {
        region->item->Release(this);
        region = 0;
    }
}

class RegionPoint : public Region {
public:
    int GetKind() { return REGION_POINT; }
    String ToString();
    bool TouchesPoint(const Vec3& point, Vec3* where, float* part);

    Vec3 position;
};

class RegionRay : public Region {
public:
    int GetKind() { return REGION_RAY; }
    String ToString();

    Vec3 start;
    Vec3 along;
};

class RegionSphere : public Region {
public:
    RegionSphere() { radius = 0; }
    int GetKind() { return REGION_SPHERE; }
    String ToString();
    bool CanTest(int kind) { return kind == REGION_POINT || kind == REGION_RAY || kind == REGION_SPHERE; }
    bool TouchesPoint(const Vec3& point, Vec3* where, float* part);
    bool TouchesRay(const Vec3& start, const Vec3& along, Vec3* where, float* part);
    bool TouchesSphere(const Vec3& center, float radius, Vec3* where, float* part);

    Vec3 center;
    float radius;
};

class RegionBox : public Region {
public:
    int GetKind() { return REGION_BOX; }
    String ToString();
    bool CanTest(int kind) { return kind == REGION_POINT || kind == REGION_RAY; }
    bool TouchesPoint(const Vec3& point, Vec3* where, float* part);
    bool TouchesRay(const Vec3& start, const Vec3& along, Vec3* where, float* part);

    void Grow(float by);

    Vec3 min;
    Vec3 max;
};
