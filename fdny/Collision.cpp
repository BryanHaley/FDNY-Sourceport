#include "Collision.h"
#include "MinMaxValue.h"
#include <float.h>
#include <math.h>

// Narrows the part of the ray that is between two planes
#define CLIP_RAY(AXIS)                                      \
    if (IsZero(along.AXIS)) {                               \
        if (start.AXIS < min.AXIS || start.AXIS > max.AXIS) \
            return false;                                   \
    } else {                                                \
        if (along.AXIS < 0) {                               \
            Exact out = (min.AXIS - start.AXIS) * ((Exact)1.0f / along.AXIS);\
            if (out < first)                                \
                return false;                               \
            if (out <= last)                                \
                last = out;                                 \
            Exact in = (max.AXIS - start.AXIS) * ((Exact)1.0f / along.AXIS);\
            if (in >= first) {                              \
                if (in > last)                              \
                    return false;                           \
                first = in;                                 \
            }                                               \
        } else {                                            \
            Exact out = (max.AXIS - start.AXIS) * ((Exact)1.0f / along.AXIS);\
            if (out < first)                                \
                return false;                               \
            if (out <= last)                                \
                last = out;                                 \
            Exact in = (min.AXIS - start.AXIS) * ((Exact)1.0f / along.AXIS);\
            if (in >= first) {                              \
                if (in > last)                              \
                    return false;                           \
                first = in;                                 \
            }                                               \
        }                                                   \
    }

bool RayTouchesBox(const Vec3& start, const Vec3& along, const Vec3& min, const Vec3& max, float* enter, float* leave)
{
    float first = 0;
    float last = FLT_MAX;
    CLIP_RAY(X)
    CLIP_RAY(Y)
    CLIP_RAY(Z)
    if (enter)
        *enter = first;
    if (leave)
        *leave = last;
    return true;
}

bool SphereTouchesSphere(const Vec3& a, float radiusA, const Vec3& b, float radiusB, Vec3* where, float* depth)
{
    float distance = (a - b).Length();
    float reach = radiusA + radiusB;
    if (distance > reach)
        return false;
    if (where)
        *where = (a + b) / 2.0f;
    if (depth)
        *depth = 1.0f - distance / reach;
    return true;
}

bool SegmentTouchesSphere(
    const Vec3& start, const Vec3& end, float radius, const Vec3& center, float centerRadius, Vec3* where, float* depth)
{
    if (!(start == end)) {
        Vec3 along = end - start;
        float part = geFloat_Rounded(Dot(center - start, along) / along.LengthSquared());
        if (!(part < 0 || part > 1)) {
            Vec3 nearest = start + part * along;
            float distance = geFloat_Rounded((nearest - center).Length());
            float reach = geFloat_Rounded(radius + centerRadius);
            if (!(distance > reach)) {
                if (where)
                    where->Set((nearest + center) / 2.0f);
                if (depth)
                    *depth = 1.0f - distance / reach;
                return true;
            }
        }
    }
    return false;
}

int RayTouchesSphere(const Vec3& start, const Vec3& along, const Vec3& center, float radius, float* enter, float* leave)
{
    Vec3 toCenter = center - start;
    float distance = toCenter.LengthSquared();
    float forward = geFloat_Rounded(Dot(toCenter, along));
    float limit = radius * radius;
    if (distance >= limit && forward < 0)
        return false;
    float inside = limit - distance + forward * forward;
    if (inside < 0)
        return false;
    float half = (float)sqrt(inside);
    if (enter)
        *enter = forward - half;
    if (leave)
        *leave = forward + half;
    return true;
}
