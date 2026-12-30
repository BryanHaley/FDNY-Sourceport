#include "Hose.h"
#include "HoseRope.h"

#define SHADOW_DROP 500.0f

void HoseTrail::ForgetBounce()
{
    bounced = false;
}

void HoseTrail::LerpRecords(const Record* older, const Record* newer, float time, Vec3& velocity, Vec3& position, float& width)
{
    if (!older || !newer)
        return;
    float seconds = newer->time - older->time;
    float part = 0.0f;
    if (seconds > 1e-7)
        part = (time - older->time) / seconds;
    position = older->position + (newer->position - older->position) * part;
    velocity = older->velocity + (newer->velocity - older->velocity) * part;
    width = (newer->width - older->width) * part + older->width;
}

HoseTrail::Record* HoseTrail::GetRecord(int fromNewest)
{
    if (newest < 0)
        return NULL;
    else if (records.Count() == 0 || newest >= records.Count())
        return NULL;
    int i = (newest + fromNewest) % records.Count();
    if (i >= used)
        return NULL;
    return records[i];
}

void HoseTrail::Eval(float part, Vec3& position, Vec3& shadow, Vec3& velocity, float& width, bool useBounce)
{
    float time = geFloat_Rounded(gameClock.time * 0.001 - part * duration);
    float age;
    Vec3 startVelocity;
    Vec3 start;
    if (useBounce && bounced) {
        startVelocity = bounceVelocity;
        start = bouncePosition;
        width = bounceWidth;
        age = bounceTime - time;
    } else {
        // The two records on both sides of the time
        Record* older = NULL;
        Record* newer = NULL;
        for (int i = 0; i < used; i++) {
            older = GetRecord(i);
            if (!older)
                break;
            newer = GetRecord(i + 1);
            if (!newer || (older->time <= time && newer->time >= time))
                break;
        }
        if (!older) {
            older = GetRecord(0);
            if (!older)
                return;
        }
        if (!newer)
            newer = older;
        LerpRecords(older, newer, time, startVelocity, start, width);
        age = part * duration;
    }
    velocity = gravity * age + startVelocity;
    if (part < 0.001)
        position = nozzle;
    else
        position = 0.5f * gravity * age * age + startVelocity * age + start;

    // The lower edge lags behind and falls faster
    float shadowAge = age * shadowPart;
    Vec3 shadowGravity = gravity;
    Vec3 shadowVelocity = startVelocity;
    shadowVelocity.Y -= SHADOW_DROP;
    shadowGravity.Y *= 2.0f;
    shadow = 0.5f * shadowGravity * shadowAge * shadowAge + shadowVelocity * shadowAge + start;
}

void HoseTrail::Push(const Vec3& position, const Vec3& velocity, float width)
{
    nozzle = position;
    float now = geFloat_Rounded(gameClock.time * 0.001);
    Record* last = GetRecord(0);
    if (last && last->time + interval > now)
        return;
    while (used < records.Count()) {
        records[used]->Set(now, position, velocity, width);
        used++;
    }
    newest++;
    if (newest >= records.Count())
        newest = 0;
    records[newest]->Set(now, position, velocity, width);
}

Vec3& HoseTrail::Bounce(float part, const Vec3& normal)
{
    float time = gameClock.time * 0.001 - duration * part;
    Vec3 position;
    Vec3 velocity;
    Vec3 shadow;
    float width;
    Eval(part, position, shadow, velocity, width, true);
    width *= bounceFactor;
    velocity += (Dot(velocity, -normal) * 2.0f) * normal;
    velocity *= bounceFactor;
    bounceTime = time;
    bouncePosition = position;
    bounceVelocity = velocity;
    bounceWidth = width;
    bounced = true;
    return bounceVelocity;
}

HoseTrail::HoseTrail(float duration, float interval) : records(DeletePointer<Record>)
{
    this->duration = duration;
    this->interval = interval;
    gravity.Set(0.0f, -2000.0f, 0.0f);
    newest = -1;
    bounceFactor = 0.2f;
    shadowPart = 0.6f;
    for (int i = 0; i < this->duration / this->interval; i++)
        records.AddOrReuse(new Record);
    used = 0;
}
