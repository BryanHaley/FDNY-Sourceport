#include "display.h"
#include "../fdny/Menu.h"
#include "../fdny/Rect.h"
#include "../fdny/Window.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GL33DrvGame.h"
#include "game_window.h"
#include "settings.h"
#include "tas/tas.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <cmath>

using display::Anchor;

static const float WIDTH = 1024, HEIGHT = 768; // the original's screen
static const float POINT = 1.6f;               // the pixels of one of the game's 640 by 480 points on it

static bool inMenu = true;
static int width = (int)WIDTH, height = (int)HEIGHT;         // of the window, in pixels
static int viewWidth = (int)WIDTH, viewHeight = (int)HEIGHT; // of the picture the 3D view is drawn in
static float hudScale = 1, viewScale = 1, menuScale = 1;     // from the original's pixels to the window's
static float figureScale = 1;                                // for the 3D figure in a menu
static float fovScale = 1;

static float GetFovTangent(int degrees)
{
    return tanf(degrees * 3.14159265f / 360);
}

void display::BeginFrame()
{
    DisplaySettings wanted = settings.display;
    if (!tas::GetFixedDisplay(wanted, width, height))
        SDL_GetWindowSizeInPixels(GetGameWindow(), &width, &height);
    width = std::max(width, 1);
    height = std::max(height, 1);

    viewScale = std::min(width / WIDTH, height / HEIGHT);
    hudScale = viewScale * wanted.hudScale / 100.0f;
    menuScale = wanted.menusFit ? std::min((float)width / MENU_WIDTH, (float)height / MENU_HEIGHT) : 1.0f;
    // It fits the menu on a screen as small as the menu, for which both were made
    figureScale = wanted.menusFit ? menuScale / POINT : 1.0f;
    fovScale = wanted.fieldOfView == DisplaySettings().fieldOfView
        ? 1.0f : GetFovTangent(wanted.fieldOfView) / GetFovTangent(DisplaySettings().fieldOfView);
    // The figure in a menu stands on the menu's picture, so there it is drawn at the same size
    int percent = inMenu ? 100 : wanted.resolutionScale;
    viewWidth = std::max(width * percent / 100, 1);
    viewHeight = std::max(height * percent / 100, 1);

    GL33Drv_SetSize(width, height, viewWidth, viewHeight);
    GL33Drv_SetBlackBackground(inMenu && wanted.menusFit);
    if (inMenu)
        GL33Drv_SetPicturePlace(menuScale, width / 2 - WIDTH / 2 * menuScale, height / 2 - HEIGHT / 2 * menuScale, menuScale / POINT);
    else
        GL33Drv_SetPicturePlace(viewScale, 0, 0, hudScale);
}

void display::PlaceTexts()
{
    GL33Drv_SetPicturePlace(viewScale, 0, 0, viewScale);
}

int display::GetWidth()
{
    return width;
}

float display::GetScale()
{
    return viewScale;
}

void display::SetMenu(bool inMenu)
{
    ::inMenu = inMenu;
}

bool display::IsMenu()
{
    return inMenu;
}

bool display::IsExact()
{
    return width == WIDTH && height == HEIGHT && (inMenu ? menuScale : hudScale) == 1;
}

void display::SetCamera(geCamera* camera, float fov)
{
    geRect area = {0, viewWidth - 1, 0, viewHeight - 1};
    // The original's view is always there in full, and more at the sides or above and below. The engine measures the angle along
    // the longer side.
    float scale = inMenu ? figureScale : viewScale * viewWidth / width / fovScale;
    geCamera_SetAttributes(camera, fov * (std::max(viewWidth, viewHeight) / WIDTH / scale), &area);
}

Vec3 display::FromView(const Vec3& point)
{
    if (IsExact() && viewWidth == width)
        return point;
    float scale = (inMenu ? menuScale : hudScale) * viewWidth / width;
    return Vec3((point.X - (viewWidth - 1) * 0.5f) / scale + (WIDTH - 1) * 0.5f, (point.Y - (viewHeight - 1) * 0.5f) / scale + (HEIGHT - 1) * 0.5f,
        point.Z);
}

Rect display::GetVisibleArea()
{
    int right = (int)ceilf(width / (hudScale * POINT)), bottom = (int)ceilf(height / (hudScale * POINT));
    return Rect(std::min(640 - right, 0), std::min(480 - bottom, 0), std::max(right, 640), std::max(bottom, 480));
}

Rect display::BandToHud(const Rect& area)
{
    if (IsExact())
        return area;
    float size = viewScale / hudScale;
    int half = (int)ceilf(width / (hudScale * POINT) / 2);
    return Rect(320 - half, (int)(240 + (area.Top - 240) * size), 320 + half, (int)(240 + (area.Bottom - 240) * size));
}

// Along one axis
static float Move(float at, float size, float windowSize, float scale, float anchor, bool covers)
{
    if (covers)
        return at >= size - 1 ? windowSize : at * windowSize / size;
    return at * scale + anchor * (windowSize - size * scale);
}

void display::DrawQuad(const GE_TLVertex* corners, geBitmap* picture, unsigned int flags, const Anchor& anchor, bool isText)
{
    GE_TLVertex moved[4];
    std::copy(corners, corners + 4, moved);
    flags |= GE_RENDER_OVERLAY;
    if (!IsExact()) {
        flags &= ~GE_RENDER_NO_FILTER;
        if (isText || picture && anchor.fit == Anchor::Hud)
            flags |= GE_RENDER_SHARP;
        Anchor place = inMenu ? Anchor() : anchor;
        float scale = inMenu ? menuScale : place.fit == Anchor::Hud ? hudScale : viewScale;
        bool isUpright = corners[0].y == corners[1].y && corners[1].x == corners[2].x && corners[2].y == corners[3].y;
        for (GE_TLVertex& corner : moved) {
            corner.x = Move(corner.x, WIDTH, width, scale, place.x, place.fit == Anchor::Band || place.fit == Anchor::Cover);
            corner.y = Move(corner.y, HEIGHT, height, scale, place.y, place.fit == Anchor::Cover);
            if (isUpright) {
                corner.x = roundf(corner.x) - 0.5f; // the middle of a pixel is at 0
                corner.y = roundf(corner.y) - 0.5f;
            }
        }
    }
    geEngine_RenderPoly(mainWindow->engine, moved, 4, picture, flags);
}

// The original takes the menu's own points for those of the screen, which is only right on a screen as small as the menu
void display::FillMenuRect(Rect& area)
{
    if (IsExact())
        return;
    float left = width / 2 - MENU_WIDTH / 2 * menuScale, top = height / 2 - MENU_HEIGHT / 2 * menuScale;
    area = Rect((int)(left + area.Left * menuScale), (int)(top + area.Top * menuScale), (int)(left + area.Right * menuScale),
        (int)(top + area.Bottom * menuScale));
}
