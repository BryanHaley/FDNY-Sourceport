#include "ScreenMetrics.h"
#include "DisplayModes.h"
#include "Window.h"
#ifdef FDNY_MODERN
#include "../modern/display.h"
#endif

ScreenMetrics screenViewport;

ScreenMetrics::ScreenMetrics()
{
    width = 640;
    height = 480;
    left = 0;
    top = 0;
}

void ScreenMetrics::MapVirtToRealX(int32& x)
{
    float size = width;
    x = size * x / 640.0;
    x += left;
}

void ScreenMetrics::MapRealToVirtX(int32& x)
{
    x -= left;
    x = (float)x / width * 640.0;
}

void ScreenMetrics::MapVirtToRealY(int32& y)
{
    float size = height;
    y = size * y / 480.0;
    y += top;
}

void ScreenMetrics::MapRealToVirtY(int32& y)
{
    y -= top;
    y = (float)y / height * 480.0;
}

// Cuts a quad down to an area, together with the places in the bitmap its corners show. False if nothing is left.
bool ScreenMetrics::ClipQuad(GE_TLVertex* corners, Vec3* places, const Rect& area)
{
    Rect real(area);
    float screenWidth = width, screenHeight = height;
    real.Left = this->left - (int)(screenWidth * real.Left / -640.0);
    real.Right = this->left - (int)(screenWidth * real.Right / -640.0);
    real.Top = this->top - (int)(screenHeight * real.Top / -480.0);
    real.Bottom = this->top - (int)(screenHeight * real.Bottom / -480.0);
    float width = corners[1].x - corners[0].x, height = corners[2].y - corners[1].y;
    float left = real.Left;
    if (corners[0].x < left) {
        if (corners[1].x <= left)
            return false;
        float cut = left - corners[0].x;
        float part = cut / width;
        width -= cut;
        places[0].X += part;
        places[3].X += part;
        corners[0].x = left;
        corners[3].x = left;
    }
    float top = real.Top;
    if (corners[0].y < top) {
        if (corners[2].y <= top)
            return false;
        float cut = top - corners[0].y;
        float part = cut / height;
        height -= cut;
        places[0].Y += part;
        places[1].Y += part;
        corners[0].y = top;
        corners[1].y = top;
    }
    float right = real.Right;
    if (corners[1].x >= right) {
        if (corners[0].x >= right)
            return false;
        float part = (corners[1].x - right) / width;
        places[1].X -= part;
        places[2].X -= part;
        corners[1].x = right - 1.0f;
        corners[2].x = right - 1.0f;
    }
    float bottom = real.Bottom;
    if (corners[2].y >= bottom) {
        if (corners[0].y >= bottom)
            return false;
        float part = (corners[2].y - bottom) / height;
        places[2].Y -= part;
        places[3].Y -= part;
        corners[2].y = bottom - 1.0f;
        corners[3].y = bottom - 1.0f;
    }
    for (int i = 0; i < 4; i++) {
        if (corners[i].x > right)
            corners[i].x = right;
        if (corners[i].x < left)
            corners[i].x = left;
        if (corners[i].y > bottom)
            corners[i].y = bottom;
        if (corners[i].y < top)
            corners[i].y = top;
    }
    return true;
}

void ScreenMetrics::InitFromDriverMode(ROCRender* render)
{
    int32 width, height;
    geDriver_ModeGetWidthHeight(render->window->mode->mode, &width, &height);
    this->width = width > 0 ? width : 640;
    this->height = height > 0 ? height : 480;
    left = 0;
    top = 0;
}

void ScreenMetrics::MapVirtToReal(int32& x, int32& y)
{
    MapVirtToRealX(x);
    MapVirtToRealY(y);
}

// Both are measured by the height
void ScreenMetrics::MapRealToVirt(int32& x, int32& y)
{
    MapRealToVirtY(x);
    MapRealToVirtY(y);
}

bool ScreenMetrics::ClipQuad(GE_TLVertex* corners, Vec3* places)
{
    Rect whole;
    whole.Left = 0;
    whole.Top = 0;
    whole.Right = 640;
    whole.Bottom = 480;
#ifdef FDNY_MODERN
    if (!display::IsMenu() && !display::IsExact())
        whole = display::GetVisibleArea();
#endif
    return ClipQuad(corners, places, whole);
}

void ScreenMetrics::MapVirtToReal(Rect& rect)
{
    MapVirtToReal(rect.Left, rect.Top);
    MapVirtToReal(rect.Right, rect.Bottom);
}

void ScreenMetrics::MapRealToVirt(Rect& rect)
{
    MapRealToVirt(rect.Left, rect.Top);
    MapRealToVirt(rect.Right, rect.Bottom);
}
