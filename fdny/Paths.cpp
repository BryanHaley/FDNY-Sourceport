#include "Paths.h"
#include "Fire.h"
#include "HoseRope.h"

#pragma float_control(precise, on, push) // calculates in the order it is written, as the original did

// The curve that leaves p0 with the speed v0 and arrives at p1 with v1
inline double Hermite(const Exact& p0, const Exact& p1, const Exact& v0, const Exact& v1, double t, double t2, double t3)
{
    return (2.0f * p0 - 2.0f * p1 + v1 + v0) * t3 + (3.0f * p1 - 3.0f * p0 - 2.0f * v0 - v1) * t2
        + (0.0f * p0 + 0.0f * p1 + 0.0f * v1 + v0) * t + (0.0f * v0 + 0.0f * p1 + 0.0f * v1 + p0);
}

Path::Path()
{
    samples = NULL;
    keys = NULL;
    ready = false;
    building = false;
    added = 0;
}

Path::~Path()
{
    if (samples)
        delete[] samples;
    if (keys)
        delete[] keys;
}

void Path::Begin(int keyCount, int samplesPerKey, bool closed)
{
    if (keyCount == 0 || samplesPerKey == 0)
        return;
    this->closed = closed;
    this->keyCount = keyCount;
    if (closed)
        sampleCount = keyCount * samplesPerKey;
    else
        sampleCount = (keyCount - 1) * samplesPerKey;
    if (samples)
        delete[] samples;
    if (keys)
        delete[] keys;
    added = 0;
    ready = false;
    building = true;
    keys = new PathKey[this->keyCount];
    samples = new PathSample[sampleCount + 1];
    current = NULL;
}

void Path::Finalize()
{
    if (!building)
        return;
    building = false;
    int steps = closed ? sampleCount / keyCount : sampleCount / (keyCount - 1);
    keys[0].distance = 0.0f;
    samples[0].distance = 0.0f;
    int sections = closed ? keyCount : keyCount - 1;
    for (int i = 0; i < sections; i++) {
        PathKey* before;
        PathKey* from;
        PathKey* to;
        PathKey* after;
        if (closed) {
            if (i - 1 < 0)
                before = &keys[keyCount - 1];
            else
                before = &keys[i - 1];
            int key = i;
            while (key >= keyCount)
                key -= keyCount;
            from = &keys[key];
            key++;
            while (key >= keyCount)
                key -= keyCount;
            to = &keys[key];
            key++;
            while (key >= keyCount)
                key -= keyCount;
            after = &keys[key];
        } else {
            if (i - 1 < 0)
                before = &keys[0];
            else
                before = &keys[i - 1];
            from = &keys[i];
            to = &keys[i + 1];
            if (i + 2 >= keyCount)
                after = to;
            else
                after = &keys[i + 2];
        }
        geVec3d leave, arrive;
        leave.X = ((Exact)to->position.X - before->position.X) * 0.5;
        leave.Y = ((Exact)to->position.Y - before->position.Y) * 0.5;
        leave.Z = ((Exact)to->position.Z - before->position.Z) * 0.5;
        arrive.X = ((Exact)after->position.X - from->position.X) * 0.5;
        arrive.Y = ((Exact)after->position.Y - from->position.Y) * 0.5;
        arrive.Z = ((Exact)after->position.Z - from->position.Z) * 0.5;

        int next = i + 1 >= keyCount ? 0 : i + 1;
        keys[next].distance = keys[i].distance;
        for (int j = 0; j < steps; j++) {
            int sample = i * steps + j;
            if (sample >= sampleCount)
                break;
            double t = (double)j / steps;
            double t2 = t * t;
            double t3 = t2 * t;
            int last = sample - 1;
            if (last < 0)
                last = 0;
            PathSample* at = &samples[sample];
            at->position.X = Hermite(from->position.X, to->position.X, leave.X, arrive.X, t, t2, t3);
            at->position.Y = Hermite(from->position.Y, to->position.Y, leave.Y, arrive.Y, t, t2, t3);
            double z = Hermite(from->position.Z, to->position.Z, leave.Z, arrive.Z, t, t2, t3);
            at->position.Z = z;
            PathSample* previous = &samples[last];
            double dz = z - previous->position.Z; // this one isn't rounded to a float before
            double dy = (double)at->position.Y - previous->position.Y;
            double dx = (double)at->position.X - previous->position.X;
            double distance = sqrt((dx * dx + dy * dy) + dz * dz);
            at->distance = previous->distance + distance;
            keys[next].distance += distance;
        }
    }
    if (closed) {
        keys[0].distance += samples[sampleCount - 1].DistanceTo(samples[0]);
        samples[sampleCount] = keys[0];
        length = keys[0].distance;
    } else {
        keys[keyCount - 1].distance += keys[keyCount - 1].DistanceTo(samples[sampleCount - 1]);
        samples[sampleCount] = keys[keyCount - 1];
        length = keys[keyCount - 1].distance;
    }
    keys[0].distance = 0.0f;
    ready = true;
}
#pragma float_control(pop)

bool Path::SamplePos(float time, float* x, float* y, float* z)
{
    if (!ready || time >= 1.0 || time < 0.0f)
        return false;
    Exact distance = (Exact)time * length;
    int low = 0;
    int high = sampleCount;
    while (high > low + 1) {
        int middle = (high + low) / 2;
        if (distance > samples[middle].distance)
            low = middle;
        else if (distance < samples[middle].distance)
            high = middle;
        else if (distance == samples[middle].distance)
            break;
    }
    PathSample* from = &samples[low];
    PathSample* to = &samples[low + 1];
    Exact gap = (Exact)to->distance - from->distance;
    Exact part;
    if (gap < 0.00001)
        part = 0.0f;
    else
        part = (distance - from->distance) / gap;
    *x = (to->position.X - from->position.X) * part + from->position.X;
    *y = (to->position.Y - from->position.Y) * part + from->position.Y;
    *z = (to->position.Z - from->position.Z) * part + from->position.Z;
    return true;
}

bool Path::EvalAt(float time, float* x, float* y, float* z, float* lookX, float* lookY, float* lookZ, PathKey** passed)
{
    if (!SamplePos(time, x, y, z))
        return false;
    float distance = geFloat_Rounded(time * length);
    for (int i = 0; i < keyCount; i++) {
        float end = i + 1 >= keyCount ? length : keys[i + 1].distance;
        if (!(distance < keys[i].distance) && !(distance > end)) {
            PathKey* from = &keys[i];
            Exact place = ((Exact)distance - from->distance) / ((Exact)end - from->distance) + i;
            PathKey* to = &keys[0];
            if (i + 1 < keyCount)
                to = &keys[i + 1];
            Exact part = place - i;
            *lookX = (to->lookX - from->lookX) * part + from->lookX;
            *lookY = (to->lookY - from->lookY) * part + from->lookY;
            *lookZ = (to->lookZ - from->lookZ) * part + from->lookZ;
            *passed = from == current ? NULL : from;
            current = from;
            return true;
        }
    }
    return false;
}

int Path::GetKeyTime(int key)
{
    if (key < keyCount && key >= 0)
        return (int)keys[key].distance;
    return 0;
}

void Path::AddPoint(float x, float y, float z, float lookX, float lookY, float lookZ, int tag)
{
    if (!building)
        return;
    keys[added].position.X = x;
    keys[added].position.Y = y;
    keys[added].position.Z = z;
    keys[added].lookX = lookX;
    keys[added].lookY = lookY;
    keys[added].lookZ = lookZ;
    keys[added].tag = tag;
    if (++added >= keyCount)
        Finalize();
}

float Path::GetHeight(float time)
{
    float x, z;
    float y = 0.0f;
    SamplePos(time, &x, &y, &z);
    return y;
}

void Path::Sample(float time, float* x, float* y)
{
    float z;
    SamplePos(time, x, y, &z);
}
