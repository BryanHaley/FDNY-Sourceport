#pragma once
#include "Maths.h"

// Values that approach a target from frame to frame. halfLife is the time in seconds in which half of
// the way is covered.
float Damp(float from, float to, float halfLife);
Vec3 Damp(const Vec3& from, const Vec3& to, float halfLife);
// The same for a target that was elsewhere in the last frame
float Damp(float from, float to, float halfLife, float previousTo);
Vec3 Damp(const Vec3& from, const Vec3& to, float halfLife, const Vec3& previousTo);
// The half-life with which a fraction of the way is left after a time
float GetHalfLife(float fraction, float seconds);

// The same at an even speed
float MoveToward(float from, float to, float speed);
Vec3 MoveToward(const Vec3& from, const Vec3& to, float speed);
