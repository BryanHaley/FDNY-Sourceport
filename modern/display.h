// Where everything goes in a window of any size.
//
// The game still works on the original's screen of 1024 by 768 pixels: the places of the mouse, the menus and all that is drawn over
// the view are measured there, whatever the window is. Only when something is drawn does it move to its place in the window. So the
// settings here never change what happens in the game.
#pragma once
#include "../fdny/Maths.h"
#include "../fdny/Rect.h"

namespace display {

// What a picture over the view holds on to
struct Anchor {
    enum Fit {
        Hud,   // as large as the player wants the HUD
        View,  // as large as the original would have it in this window
        Band,  // so too, but from the left edge to the right
        Cover, // over all of the window
    };
    float x = 0.5f, y = 0.5f; // 0 is the left or upper edge, 1 the other
    Fit fit = Hud;

    Anchor Toward(const Anchor& to, float part) const { return {x + (to.x - x) * part, y + (to.y - y) * part, to.fit}; }
};

// Looks at the window and the settings. Call it before each frame.
void BeginFrame();
// The menus are a picture of their own, as large as fits
void SetMenu(bool inMenu);
bool IsMenu();
// Whether everything goes where the original had it
bool IsExact();

// fov is half of what the original took for the angle, as a tangent
void SetCamera(geCamera* camera, float fov);
// From the view to the original's screen, for something that is anchored to the middle
Vec3 FromView(const Vec3& point);
// The part of the game's 640 by 480 points that can be seen, with any anchor
Rect GetVisibleArea();
// From an area that is a Band to one for the pictures that are anchored to the middle
Rect BandToHud(const Rect& area);

void DrawQuad(const GE_TLVertex* corners, geBitmap* picture, unsigned int flags, const Anchor& anchor, bool isText = false);
void FillMenuRect(Rect& area);
// For the engine's own texts, at the upper left
void PlaceTexts();
// The window's width, and how much larger it is than the original's screen
int GetWidth();
float GetScale();
}
