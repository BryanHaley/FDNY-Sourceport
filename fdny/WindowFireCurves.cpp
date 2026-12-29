#include "WindowFire.h"

WindowFireCurves windowFireCurves;

// The numbers of the bitmaps
enum {
    FLAMES_FIRST = 20,
    FLAMES_LAST = 38,
    FLARE_FIRST = 120,
    FLARE_LAST = 137,
};

void WindowFireCurves::AddFrames()
{
    int i;
    for (i = FLAMES_FIRST; i <= FLAMES_LAST; i++)
        flames.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));
    flames.flags |= ANIM_CROSSFADE;
    for (i = FLARE_FIRST; i <= FLARE_LAST; i++)
        flare.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));
    flare.flags = 0;

    steam.AddKey(1, 0.1f, 0, 1, Vec3(1, 1, 1));
    steam.AddKey(1, 0.75f, 1, 1, Vec3(1, 1, 1));
    steam.AddKey(1, 0.1f, 0, 2, Vec3(1, 1, 1));
    steam.flags &= ~ANIM_LOOP;
    steam.flags |= ANIM_STOP_AT_END;

    smoke.AddKey(14, 0.5f, 0, 1, Vec3(1, 1, 1));
    smoke.AddKey(14, 1, 0.75f, 1, Vec3(1, 1, 1));
    smoke.AddKey(14, 0.5f, 0, 4, Vec3(1, 1, 1));
    smoke.flags &= ~ANIM_LOOP;
    smoke.flags |= ANIM_STOP_AT_END;

    marker.AddKey(15, 1, 1, 1, Vec3(1, 1, 1));
    marker.AddKey(15, 0.25f, 1, 1, Vec3(1, 1, 1));
    marker.AddKey(15, 0.1f, 0, 1, Vec3(1, 1, 1));
}

WindowFireCurves::WindowFireCurves()
{
    AddFrames();
}
