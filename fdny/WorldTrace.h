#pragma once
#include "Rendering.h"

// Questions about the level: what can be seen, where something stops
bool MightBeVisible(ROCRender* render, const Vec3& point);
// Whether nothing is between two points, doors and other moving parts included unless levelOnly
bool IsLineClear(ROCRender* render, const Vec3& from, const Vec3& to, bool levelOnly);
bool IsLineClearInLevel(const Vec3& from, const Vec3& to, bool levelOnly);
// The floor below a point, looked for no deeper than depth
bool TraceGroundHeight(const Vec3& point, float depth, Vec3* ground);
// Moves a cube through the level; a very small one is a point
bool SweepBox(const Vec3& from, const Vec3& to, float size, Vec3* where, Vec3* normal);
