#include "RhythmTrack.h"
#include "Fire.h"
#include "HoseRope.h"

void RhythmKey::Set(float time, const Vec3& place)
{
    this->time = time;
    this->place = place;
}

void RhythmTrack::Interpolate(RhythmKey* from, RhythmKey* to, float time)
{
    if (!from || !to)
        return;
    float length = to->time - from->time;
    float part = 0.0f;
    if (length > 1e-7)
        part = (time - from->time) / length;
    sample.time = time;
    sample.place = from->place + (to->place - from->place) * part;
}

RhythmKey* RhythmTrack::GetKey(int age)
{
    if (newest >= 0 && count != 0 && newest < count) {
        int i = (newest + age) % count;
        if (i < used)
            return (*this)[i];
    }
    return 0;
}

RhythmKey* RhythmTrack::Sample(unsigned int milliseconds)
{
    float time = milliseconds * 0.001;
    RhythmKey* next = 0;
    RhythmKey* key = 0;
    for (int i = 0; i < used; i++) {
        key = GetKey(i);
        if (!key)
            return 0;
        next = GetKey(i + 1);
        if (!next)
            break;
        if (key->time <= time && next->time >= time)
            break;
    }
    if (!key) {
        key = GetKey(0);
        if (!key)
            return 0;
    }
    if (!next)
        next = key;
    Interpolate(key, next, time);
    return &sample;
}

void RhythmTrack::Record(const Vec3& place)
{
    float time = gameClock.time * 0.001;
    RhythmKey* last = GetKey(0);
    if (last && last->time + interval > time)
        return;
    while (used < count) {
        RhythmKey* key = (*this)[used];
        key->time = time;
        key->place = place;
        used++;
    }
    newest++;
    if (newest >= count)
        newest = 0;
    RhythmKey* key = (*this)[newest];
    key->time = time;
    key->place = place;
}

RhythmTrack::RhythmTrack(float length, float interval) : PtrArray<RhythmKey>(DeletePointer<RhythmKey>)
{
    this->length = length;
    this->interval = interval;
    newest = -1;
    for (int i = 0; i < this->length / this->interval; i++)
        AddOrReuse(new RhythmKey);
    used = 0;
}
