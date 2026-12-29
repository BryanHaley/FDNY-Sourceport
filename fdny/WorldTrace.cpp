#include "WorldTrace.h"
#include "Window.h"

bool roc_PointMightBeVisible(ROCRender* render, const Vec3& point)
{
    static int32 leaf;
    static geVec3d position;
    position = point;
    geWorld_GetLeaf(render->GetWorld(), &position, &leaf);
    return geWorld_MightSeeLeaf(render->GetWorld(), leaf) ? true : false;
}

bool roc_SegmentClearLOS(ROCRender* render, const Vec3& from, const Vec3& to, bool levelOnly)
{
    static GE_Collision collision;
    static geVec3d end;
    static geVec3d start;
    start = from;
    end = to;
    return !geWorld_Collision(render->GetWorld(), NULL, NULL, &start, &end, GE_CONTENTS_CANNOT_OCCUPY, levelOnly ? 0 : GE_COLLIDE_MODELS, 0, NULL, NULL,
        &collision);
}

bool TraceGroundHeight(const Vec3& point, float depth, Vec3* ground)
{
    static GE_Collision collision;
    static geVec3d end;
    static geVec3d start;
    start = point;
    end = start;
    end.Y = start.Y - depth;
    start.Y += 50.0f;
    if (!geWorld_Collision(game->render->GetWorld(), NULL, NULL, &start, &end, 1, GE_COLLIDE_MODELS, 0, NULL, NULL, &collision))
        return false;
    *ground = point;
    ground->Y = collision.Impact.Y;
    return true;
}

bool roc_SweepWorldBox(const Vec3& from, const Vec3& to, float size, Vec3* where, Vec3* normal)
{
    static GE_Collision collision;
    static const geVec3d* maxs;
    static const geVec3d* mins;
    static geVec3d end;
    static geVec3d start;
    static geVec3d max;
    static geVec3d min;
    if (size < 0.0001) {
        mins = maxs = NULL;
    } else {
        double half = size * 0.5;
        min.X = min.Y = min.Z = (float)-half;
        max.X = max.Y = max.Z = (float)half;
        mins = &min;
        maxs = &max;
    }
    start = from;
    end = to;
    if (!geWorld_Collision(game->render->GetWorld(), mins, maxs, &start, &end, 1, GE_COLLIDE_MODELS, 0, NULL, NULL, &collision))
        return false;
    *where = collision.Impact;
    *normal = collision.Plane.Normal;
    return true;
}

bool roc_SegmentClearLOS_ActiveWorld(const Vec3& from, const Vec3& to, bool levelOnly)
{
    ROCRender* render = game->render;
    return roc_SegmentClearLOS(render, from, to, levelOnly);
}
