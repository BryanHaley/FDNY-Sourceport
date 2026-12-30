#pragma once
#include "Maths.h"
#include <math.h>

// A place on a path and how far along it is
class PathSample {
public:
    PathSample& operator=(const PathSample& other)
    {
        position.X = other.position.X;
        position.Y = other.position.Y;
        position.Z = other.position.Z;
        distance = other.distance;
        return *this;
    }
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    double DistanceTo(const PathSample& other) const
    {
        double dz = (double)position.Z - other.position.Z;
        double dy = (double)position.Y - other.position.Y;
        double dx = (double)position.X - other.position.X;
        return (double)sqrt(dx * dx + dy * dy + dz * dz);
    }
#else
    float DistanceTo(const PathSample& other) const
    {
        float dz = position.Z - other.position.Z;
        float dy = position.Y - other.position.Y;
        float dx = position.X - other.position.X;
        return (float)sqrt((dx * dx + dy * dy) + dz * dz);
    }
#endif

    geVec3d position;
    float distance;
};

// A point the path was made from
class PathKey : public PathSample {
public:
    int tag; // the owner's
    float lookX, lookY, lookZ;
};

// A smooth curve through a few points, open or closed. It is walked at an even speed.
class Path {
public:
    Path();
    ~Path();

    // The points then come from AddPoint, the last of which finishes the path
    void Begin(int keyCount, int samplesPerKey, bool closed);
    void AddPoint(float x, float y, float z, float lookX, float lookY, float lookZ, int tag);
    void Finalize();

    // time is from 0 to 1. False outside of that and before the path is finished
    bool SamplePos(float time, float* x, float* y, float* z);
    // Also what lies between the points in the other three values, and the point last passed if it is a new one
    bool EvalAt(float time, float* x, float* y, float* z, float* lookX, float* lookY, float* lookZ, PathKey** passed);
    // The distance at a point
    int GetKeyTime(int key);
    float GetHeight(float time);
    void Sample(float time, float* x, float* y);

    bool ready;
    bool building;
    PathKey* keys;
    int added;
    int keyCount;
    PathSample* samples;
    int sampleCount;
    float length;
    PathKey* current; // the point last passed
    bool closed;
};
