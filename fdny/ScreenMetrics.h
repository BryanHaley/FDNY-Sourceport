#pragma once
#include "Rect.h"
#include "Rendering.h"

// The game places things on a screen of 640 by 480 points. This turns those into pixels of the real screen and back.
class ScreenMetrics {
public:
    ScreenMetrics();

    void InitFromDriverMode(ROCRender* render);
    void MapVirtToRealX(int32& x);
    void MapVirtToRealY(int32& y);
    void MapVirtToReal(int32& x, int32& y);
    void MapVirtToReal(Rect& rect);
    void MapRealToVirtX(int32& x);
    void MapRealToVirtY(int32& y);
    void MapRealToVirt(int32& x, int32& y);
    void MapRealToVirt(Rect& rect);
    bool ClipQuad(GE_TLVertex* corners, Vec3* places, const Rect& area);
    bool ClipQuad(GE_TLVertex* corners, Vec3* places);

    int width;
    int height;
    int left;
    int top;
};

extern ScreenMetrics screenViewport;
