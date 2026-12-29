#pragma once
#include "Maths.h"

// All of these take results that may be 0
bool SphereTouchesSphere(const Vec3& a, float radiusA, const Vec3& b, float radiusB, Vec3* where, float* depth);
// A sphere that moves from start to end
bool SegmentTouchesSphere(
    const Vec3& start, const Vec3& end, float radius, const Vec3& center, float centerRadius, Vec3* where, float* depth);
// Where a ray enters and leaves, as multiples of its direction
bool RayTouchesSphere(const Vec3& start, const Vec3& along, const Vec3& center, float radius, float* enter, float* leave);
bool RayTouchesBox(const Vec3& start, const Vec3& along, const Vec3& min, const Vec3& max, float* enter, float* leave);
