#pragma once
#include "Particles.h"
#include "Rect.h"
#ifdef FDNY_MODERN
#include "../modern/display.h"
#endif

// A bitmap on the screen, still or animated, that can be coloured and turned
class Sprite : public Renderable {
public:
    Sprite();
    Sprite(ParticleCurve* curve, bool addToRender);
    Sprite(const Vec3& color, bool addToRender);
    Sprite(int bitmap, bool addToRender);
    virtual ~Sprite();

    void Create() {}
    virtual void Draw();

    void ApplyBitmap(bool addToRender);
    void SetBitmap(int bitmap, bool addToRender);
    void SetParticleDef(ParticleCurve* curve, bool addToRender);
    void SetColorRGB(const Vec3& color, bool addToRender);
    void Render();

    void SetVisible(bool visible);
    bool IsShown();
    void SetAlpha(float alpha);
    void SetCornerColor(int corner, const Vec3& color);
    void SetTintRGB(const Vec3& color);

    float GetWidth();
    float GetHeight();
    int GetScreenWidth();
    int GetScreenHeight();
    void GetClippedScreenRect(Rect& rect);
    void SetPosAutoSize(int x, int y);
    void SetRectLTRB(int32 left, int32 top, int32 right, int32 bottom, Rect* area);
    void SetRect(const Rect& rect, Rect* area);
    void SetCornerPosition(int corner, const Point& place);
    void RotateAround(int32 x, int32 y, float degrees);
    void SetVertexUV(int corner, float u, float v);
    void SetUVRect(float left, float top, float right, float bottom);

    void TintCorner(int corner, const Vec3& color);
    void CommitCoords();
    void UpdateClipFlag(const Rect& area);
    void UpdatePixelAlign();

    GE_TLVertex corners[4]; // from the upper left, clockwise
    Vec3 places[4];         // where the corners are in the bitmap, 0 to 1
    Vec3 clippedPlaces[4];
    bool onScreen;
    bool shown;
    ParticleNode* animation;
    int bitmap;
    float depth;
    bool animates;
    bool additive;
    bool pixelAligned; // one point of the bitmap is one pixel
    Vec3 tint;
    bool alphaSet;
#ifdef FDNY_MODERN
    display::Anchor anchor;
#endif
};
void ResetParticleBudget();
