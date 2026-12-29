#include "ScreenMetrics.h"
#include "Window.h"
#include <math.h>

// How the engine draws the picture, and the next picture of an animation over it
enum SpriteRenderFlags {
    RENDER_PICTURE = 0x36,
    RENDER_PICTURE_NO_FOG = 0x80,
    RENDER_PICTURE_SHARP = 0x100,
    RENDER_NEXT = 0xd,
    RENDER_NEXT_NO_FOG = 0x20,
    RENDER_NEXT_SHARP = 0x40,
};

enum { SPRITE_PRIORITY = 10000 };

inline float AtMost255(float x)
{
    return 255.0f < x ? 255.0f : x;
}

// The colour of a corner is that of the animation in the tint of the sprite
__forceinline void Sprite::TintCorner(int corner, const Vec3& color)
{
    corners[corner].r = AtMost255(color.X * tint.X * 255.0f);
    corners[corner].g = AtMost255(color.Y * tint.Y * 255.0f);
    corners[corner].b = AtMost255(color.Z * tint.Z * 255.0f);
}

int nextSpritePriority = SPRITE_PRIORITY; // later sprites are drawn over earlier ones

void ResetParticleBudget()
{
    nextSpritePriority = SPRITE_PRIORITY;
}

void Sprite::SetVisible(bool visible)
{
    if (shown != visible) {
        shown = visible;
        if (animation) {
            animation->PlayFrom(0);
            animation->playing = visible;
        }
    }
}

bool Sprite::IsShown()
{
    return shown;
}

void Sprite::GetClippedScreenRect(Rect& rect)
{
    rect.Left = corners[0].x;
    rect.Right = corners[1].x;
    rect.Top = corners[0].y;
    rect.Bottom = corners[2].y;
    screenViewport.MapRealToVirt(rect);
}

void Sprite::SetAlpha(float alpha)
{
    alphaSet = true;
    corners[3].a = corners[2].a = corners[1].a = corners[0].a = alpha * 255.0f;
}

int Sprite::GetScreenWidth()
{
    int32 width = corners[3].y - corners[0].y;
    screenViewport.MapRealToVirtX(width);
    return width;
}

int Sprite::GetScreenHeight()
{
    int32 height = corners[1].x - corners[0].x;
    screenViewport.MapRealToVirtY(height);
    return height;
}

Sprite::Sprite()
{
    animation = 0;
    depth = 2.0f;
}

Sprite::~Sprite()
{
    if (animation)
        delete animation;
    if (game && game->render)
        game->render->RemoveRenderable(this);
}

void Sprite::Render()
{
    if (!shown)
        return;
    if (!onScreen) {
        if (animation && animates) {
            animation->AdvanceSpawn();
            shown = animation->playing;
        }
        return;
    }
    Vec3 color;
    geBitmap* picture = 0;
    unsigned char alpha = 255, nextAlpha = 255;
    if (animation) {
        if (animates)
            animation->AdvanceSpawn();
        shown = animation->playing;
        animation->EvalAlphaRamp(alpha, nextAlpha);
        ROCRender* render = game->render;
        picture = animation->GetCurrentBitmap(render);
        color = animation->EvalColorRamp();
        TintCorner(0, color);
        TintCorner(1, color);
        TintCorner(2, color);
        TintCorner(3, color);
    } else if (bitmap >= 0) {
        ROCRender* render = game->render;
        picture = render->GetTexture(bitmap, 1);
    }
    corners[0].u = clippedPlaces[0].X;
    corners[0].v = clippedPlaces[0].Y;
    corners[1].u = clippedPlaces[1].X;
    corners[1].v = clippedPlaces[1].Y;
    corners[2].u = clippedPlaces[2].X;
    corners[2].v = clippedPlaces[2].Y;
    corners[3].u = clippedPlaces[3].X;
    corners[3].v = clippedPlaces[3].Y;
    if (!alphaSet)
        corners[3].a = corners[2].a = corners[1].a = corners[0].a = alpha;
    geEngine_RenderPoly(game->render->window->engine, corners, 4, picture,
        (pixelAligned ? RENDER_PICTURE_SHARP : 0) | (noFog ? RENDER_PICTURE_NO_FOG : 0) | RENDER_PICTURE);
    if (!alphaSet && animation && animation->flags & ANIM_CROSSFADE && animation->GetCurrentKey() != animation->GetNextKey()) {
        ROCRender* render = game->render;
        picture = animation->GetNextBitmap(render);
        if (!picture)
            return;
        if (animation) {
            color = animation->EvalColorNext();
            TintCorner(0, color);
            TintCorner(1, color);
            TintCorner(2, color);
            TintCorner(3, color);
        }
        corners[3].a = corners[2].a = corners[1].a = corners[0].a = nextAlpha;
        geEngine_RenderPoly(game->render->window->engine, corners, 4, picture,
            (pixelAligned ? RENDER_NEXT_SHARP : 0) | (noFog ? RENDER_NEXT_NO_FOG : 0) | RENDER_NEXT);
    }
}

void Sprite::Draw()
{
    Render();
}

// Finds out whether the bitmap is shown at its own size, so that it needs no smoothing
void Sprite::UpdatePixelAlign()
{
    geBitmap* picture;
    pixelAligned = false;
    if (screenViewport.width != 640 || screenViewport.height != 480)
        return;
    if (animation) {
        ROCRender* render = game->render;
        picture = animation->GetCurrentBitmap(render);
    } else if (bitmap >= 0) {
        ROCRender* render = game->render;
        picture = render->GetTexture(bitmap, 1);
    } else {
        return;
    }
    if (picture) {
        int height = geBitmap_Height(picture), width = geBitmap_Width(picture);
        float across = fabs((clippedPlaces[1].X - clippedPlaces[0].X) * width);
        float down = fabs((clippedPlaces[3].Y - clippedPlaces[0].Y) * height);
        Rect rect;
        GetClippedScreenRect(rect);
        if (fabs(across - (rect.Right - rect.Left)) > 0.0001 || fabs(down - (rect.Bottom - rect.Top)) > 0.0001)
            return;
        pixelAligned = true;
    }
}

void Sprite::CommitCoords()
{
    Vec3* to = clippedPlaces;
    for (int i = 0; i < 4; i++)
        to[i] = places[i];
    onScreen = screenViewport.ClipQuad(corners, clippedPlaces);
}

void Sprite::UpdateClipFlag(const Rect& area)
{
    clippedPlaces[0] = places[0];
    clippedPlaces[1] = places[1];
    clippedPlaces[2] = places[2];
    clippedPlaces[3] = places[3];
    onScreen = screenViewport.ClipQuad(corners, clippedPlaces, area);
}

void Sprite::SetCornerColor(int corner, const Vec3& color)
{
    if (corner >= 0 && corner <= 3) {
        corners[corner].r = tint.X * 255.0f;
        corners[corner].g = tint.Y * 255.0f;
        corners[corner].b = tint.Z * 255.0f;
        tint = color;
    }
}

void Sprite::SetTintRGB(const Vec3& color)
{
    for (int i = 0; i < 4; i++)
        SetCornerColor(i, color);
}

Vec3 Vec3::RotatedZ(float angle) const
{
    float turn = angle * DEGREES_TO_RADIANS;
    float c = cos(turn), s = sin(turn);
    return Vec3(c * X - s * Y, s * X + c * Y, Z);
}

void Sprite::SetCornerPosition(int corner, const Point& place)
{
    if (corner >= 0 && corner < 4) {
        corners[corner].x = place.x;
        corners[corner].y = place.y;
        CommitCoords();
    }
}

void Sprite::SetRectLTRB(int32 left, int32 top, int32 right, int32 bottom, Rect* area)
{
    if (!game->render)
        return;
    screenViewport.MapVirtToReal(left, top);
    screenViewport.MapVirtToReal(right, bottom);
    corners[0].x = left;
    corners[0].y = top;
    corners[0].z = depth;
    corners[1].x = right;
    corners[1].y = top;
    corners[1].z = depth;
    corners[2].x = right;
    corners[2].y = bottom;
    corners[2].z = depth;
    corners[3].x = left;
    corners[3].y = bottom;
    corners[3].z = depth;
    if (area)
        UpdateClipFlag(*area);
    else
        CommitCoords();
    UpdatePixelAlign();
}

// Shows the bitmap in its own size
void Sprite::SetPosAutoSize(int x, int y)
{
    if (!game->render)
        return;
    int width = 0, height = 0;
    if (animation) {
        geBitmap* picture = animation->GetCurrentBitmap(game->render);
        if (picture) {
            width = geBitmap_Width(picture);
            height = geBitmap_Height(picture);
        }
    } else if (bitmap >= 0) {
        geBitmap* picture = game->render->GetTexture(bitmap, 1);
        width = geBitmap_Width(picture);
        height = geBitmap_Height(picture);
    } else {
        height = width = 10;
    }
    SetRectLTRB(x, y, x + width, y + height, 0);
}

void Sprite::RotateAround(int32 x, int32 y, float degrees)
{
    Vec3 arm;
    screenViewport.MapVirtToReal(x, y);
    float midX = x, midY = y;
    for (int i = 0; i < 4; i++) {
        corners[i].x -= midX;
        corners[i].y -= midY;
        arm.X = corners[i].x;
        arm.Y = corners[i].y;
        arm = arm.RotatedZ(degrees);
        corners[i].x = midX + arm.X;
        corners[i].y = midY + arm.Y;
    }
    CommitCoords();
    pixelAligned = false;
}

void Sprite::SetVertexUV(int corner, float u, float v)
{
    if (corner >= 0 && corner <= 3) {
        places[corner].Set(u, v, 0.0f);
        clippedPlaces[corner].Set(u, v, 0.0f);
    }
}

void Sprite::SetUVRect(float left, float top, float right, float bottom)
{
    SetVertexUV(0, left, top);
    SetVertexUV(1, right, top);
    SetVertexUV(2, right, bottom);
    SetVertexUV(3, left, bottom);
}

void Sprite::ApplyBitmap(bool addToRender)
{
    int next = nextSpritePriority;
    priority = next;
    nextSpritePriority = next + 1;
    if (addToRender)
        game->render->AddRenderable(this, 0);
    for (int i = 0; i < 4; i++) {
        corners[i].r = 255.0f;
        corners[i].g = 255.0f;
        corners[i].b = 255.0f;
        corners[i].a = 255.0f;
    }
    onScreen = false;
    SetVisible(true);
    SetUVRect(1.0f / 256.0f, 1.0f / 256.0f, 255.0f / 256.0f, 255.0f / 256.0f);
    animates = true;
    alphaSet = false;
    SetPosAutoSize(0, 0);
    tint.Set(1.0f, 1.0f, 1.0f);
    noFog = false;
    pixelAligned = false;
}

void Sprite::SetRect(const Rect& rect, Rect* area)
{
    SetRectLTRB(rect.Left, rect.Top, rect.Right, rect.Bottom, area);
}

void Sprite::SetParticleDef(ParticleCurve* curve, bool addToRender)
{
    animation = new ParticleNode(curve, false);
    bitmap = -1;
    ApplyBitmap(addToRender);
}

void Sprite::SetColorRGB(const Vec3& color, bool addToRender)
{
    bitmap = -1;
    ApplyBitmap(addToRender);
    for (int i = 0; i < 4; i++) {
        corners[i].r = color.X * 255.0f;
        corners[i].g = color.Y * 255.0f;
        corners[i].b = color.Z * 255.0f;
    }
    alphaSet = false;
    animation = 0;
}

void Sprite::SetBitmap(int bitmap, bool addToRender)
{
    this->bitmap = bitmap;
    animation = 0;
    ApplyBitmap(addToRender);
}

Sprite::Sprite(ParticleCurve* curve, bool addToRender)
{
    SetParticleDef(curve, addToRender);
}

Sprite::Sprite(const Vec3& color, bool addToRender)
{
    SetColorRGB(color, addToRender);
}

Sprite::Sprite(int bitmap, bool addToRender)
{
    SetBitmap(bitmap, addToRender);
}
