#pragma once
#include "Rendering.h"

enum TubeKind { TUBE_PLAIN, TUBE_WATER };

// A round tube through a row of points
class StreamTube : public Renderable {
public:
    StreamTube();
    ~StreamTube();

    virtual void Create() {}
    virtual void Draw();

    void Init(int kind);
    void Reset();
    void AddPoint(const Vec3& position, float radius);
    void Finish();
    Vec3& EditPoint(int i) { return points.Edit(i); }
    int GetCount() { return count; }
    void SetColor(const Vec3& color) { this->color = color; }
    void SetVisible(bool visible) { shown = visible; }
    void SetSides(int count) { sides = count; }
    void SetBright(bool bright) { this->bright = bright; }
    void BuildMesh();

    int count;
    SArray<Vec3> points;
    SArray<float> radii;
    Vec3 color;
    int unused;
    int kind;
    bool shown;
    int sides;
    bool bright;
};
