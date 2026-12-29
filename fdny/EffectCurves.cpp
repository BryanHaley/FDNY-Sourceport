#include "EffectCurves.h"

EffectCurves effectCurves;

// The numbers of the bitmaps
enum {
    FLAME_FIRST = 20,
    FLAME_LAST = 38,
    BURNING_FIRST = 120,
    BURNING_LAST = 138,
    TORCH_FIRST = 140,
    TORCH_LAST = 150,
    FIRE_WALL_FIRST = 161,
    FIRE_WALL_LAST = 178,
};

void EffectCurves::AddFrames()
{
    int i;
    for (i = FLAME_FIRST; i <= FLAME_LAST; i++)
        flame.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));
    for (i = BURNING_FIRST; i <= BURNING_LAST; i++)
        burning.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));
    unused1.AddKey(40, 1, 1, 1, Vec3(1, 1, 1));
    for (i = FIRE_WALL_FIRST; i <= FIRE_WALL_LAST; i++)
        fireWall.AddKey(i, 0.075f, 1, 1, Vec3(1, 1, 1));
    for (i = TORCH_FIRST; i <= TORCH_LAST; i++)
        torch.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));

    steam.AddKey(1, 0.5f, 0, 1, Vec3(1, 0.5f, 0));
    steam.AddKey(1, 0.75f, 1, 1, Vec3(1, 1, 1));
    steam.AddKey(1, 1, 0, 1.5f, Vec3(1, 1, 1));
    steam.flags &= ~ANIM_LOOP;
    steam.flags |= ANIM_STOP_AT_END;

    smoke.AddKey(14, 0.5f, 0.25f, 2, Vec3(1, 1, 1));
    smoke.AddKey(14, 1, 0.75f, 4, Vec3(1, 1, 1));
    smoke.AddKey(14, 0.5f, 0, 1, Vec3(1, 1, 1));
    smoke.flags &= ~ANIM_LOOP;
    smoke.flags |= ANIM_STOP_AT_END;

    spark.AddKey(2, 0.25f, 0.5f, 0.075f, Vec3(0, 0, 0));
    spark.AddKey(2, 0.25f, 1, 0.075f * 1.5f, Vec3(1, 0.5f, 0));
    spark.AddKey(2, 0.5f, 0.75f, 0.15f, Vec3(1, 1, 0));
    spark.AddKey(2, 0.5f, 0.5f, 0.075f, Vec3(0, 0, 0));
    spark.flags |= ANIM_STOP_AT_END;

    white.AddKey(750, 1, 1, 1, Vec3(1, 1, 1));
}

EffectCurves::EffectCurves()
{
    AddFrames();
}
