#pragma once
#include "RichBinary.h"
#include "StreamTube.h"
#include "WorldTrace.h"

// The rope bends around whatever this finds in the way
class HoseCollider {
public:
    // Moves from one place to another. Returns whether something is in the way.
    virtual bool Clip(const Vec3& from, const Vec3& to, Vec3& hit, Vec3& normal)
    {
        hit = to;
        return false;
    }
};

// Everything solid in the level
class HoseWorldCollider : public HoseCollider {
public:
    virtual bool Clip(const Vec3& from, const Vec3& to, Vec3& hit, Vec3& normal);
};

struct HoseNode {
    HoseNode() {}

    // Holds a distance to a neighbour
    void PullTowards(const HoseNode* other, float seconds, float mass, float distance);

    HoseNode* next;
    HoseNode* previous;
    Vec3 position;
    Vec3 force;
    Vec3 velocity;
    int unused;
};

class HoseNodeList {
public:
    HoseNodeList(DeleteItem deleter, void* context);
    ~HoseNodeList() { Clear(); }

    void Append(HoseNode* node);
    void Clear();
    HoseNode* GetLast() { return last; }

    HoseNode* first;
    HoseNode* last;
    int count;
    DeleteItem deleter;
    void* context;
};

// A hose on the floor: a chain of nodes from the anchor to the tip. Nodes behind the tip are not laid out yet
// and stay with whoever pulls the hose.
class HoseRope {
public:
    HoseRope();
    ~HoseRope();

    void SetAnchor(const Vec3& position);
    void SetAnchorDirection(const Vec3& direction);
    void SetGravity(const Vec3& gravity);
    void SetMass(float mass);
    void SetCollider(HoseCollider* collider);
    void SetNodeCount(int count);
    void SetLengthInFeet(float feet);

    int GetNodeCount() { return nodes.count; }
    float GetSegmentLength() { return segmentLength; }
    float GetFullLength() { return nodes.count * segmentLength; }
    // How much of it is laid out
    float GetLength();
    Vec3 GetTip();
    Vec3 GetTipPrevious();
    // The first node on the floor that is near
    bool FindNodeNear(const Vec3& position, float radius, Vec3* found);

    // The nodes on the floor from the anchor to the tip:
    //     for (Vec3* node = rope.FirstNode(); node; node = rope.NextNode()) ...
    Vec3* FirstNode();
    Vec3* NextNode();

    // Without someone who pulls it, only the nodes behind the anchor move
    void Step(const Vec3* pulledTo, float seconds);
    void PullIn();
    void PullInAll()
    {
        tip = nodes.first->next;
        tip->position = anchor;
    }

    Vec3 anchor;
    Vec3 anchorDirection; // in which it leaves the anchor
    Vec3 pull;            // where the tip is pulled to
    Vec3 gravity;
    Vec3 tension; // at the tip
    float mass;   // of a node
    float segmentLength;
    HoseCollider* collider;
    HoseNodeList nodes;
    HoseNode* walked;
    HoseNode* tip;
    bool stopped; // the tip ran into something
};

// The rope, drawn as a tube. Its nozzle can be highlighted.
class HoseRopeGfx : public HoseRope {
public:
    HoseRopeGfx();
    ~HoseRopeGfx();

    void Init();
    void Advance(const Vec3* pulledTo);
    void RebuildTubes();
    bool SetVisible(bool visible)
    {
        tube.SetVisible(visible);
        bool lit = visible && highlighted;
        nozzle.SetVisible(lit);
        return lit;
    }
    bool IsVisible() { return tube.shown; }

    StreamTube tube;
    StreamTube nozzle;
    bool highlighted;
};
