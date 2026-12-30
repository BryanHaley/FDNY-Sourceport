#include "ViewRhythm.h"
#include "Entity.h"
#include "GameTime.h"
#include <math.h>

#define SOURCE_FILE "basic\\viewrhythm.cpp"

void ViewRhythm::ApplyLandingImpact(Vec3& offset)
{
    if (!landing)
        return;
    landingAngle = geFloat_Rounded(landingAngle + gameClock.delta / landingLength);
    float drop = ExactSin(landingAngle) * landingSize;
    if (drop < 0.0f)
        drop *= 0.25;
    if (landingAngle >= 2 * PI) {
        landing = false;
        landingAngle = 0.0f;
        return;
    }
    offset.Y -= drop;
}

void ViewRhythm::AddLandingImpact(float size)
{
    landingSize = size;
    landingAngle = 0.0f;
    landing = true;
}

bool ViewRhythm::StepAngleTowardCardinal(float& angle, float step, int wave)
{
    if (wave == WAVE_COS) {
        while (angle > 2 * PI)
            angle -= 2 * PI;
        while (angle < -2 * PI)
            angle += 2 * PI;
        angle = geFloat_Rounded(angle);
        if (fabs(angle - 3 * PI / 2) > 0.0001 && fabs(angle - PI / 2) > 0.0001) {
            if (angle < PI / 2) {
                angle += step;
                if (angle > PI / 2)
                    angle = (float)(PI / 2);
            } else if (angle < PI) {
                angle -= step;
                if (angle < PI / 2)
                    angle = (float)(PI / 2);
            } else if (angle < 3 * PI / 2) {
                angle += step;
                if (angle > 3 * PI / 2)
                    angle = (float)(3 * PI / 2);
            } else {
                angle -= step;
                if (angle < 3 * PI / 2)
                    angle = (float)(3 * PI / 2);
            }
            return false;
        }
    } else {
        while (angle > 2 * PI)
            angle -= 2 * PI;
        while (angle < -2 * PI)
            angle += 2 * PI;
        angle = geFloat_Rounded(angle);
        if (fabs(angle - PI) > 0.0001 && fabs(angle) > 0.0001) {
            if (angle < PI / 2) {
                angle -= step;
                if (angle < 0.0f)
                    angle = 0.0f;
            } else if (angle < PI) {
                angle += step;
                if (angle > PI)
                    angle = (float)PI;
            } else if (angle < 3 * PI / 2) {
                angle -= step;
                if (angle < PI)
                    angle = (float)PI;
            } else {
                angle += step;
                if (angle > 2 * PI)
                    angle = 0.0f;
            }
            return false;
        }
    }
    return true;
}

RhythmChannel::RhythmChannel()
    : size(0.0f, 0.0f, 0.0f), speed(0.0f, 0.0f, 0.0f), lowScale(0.0f, 0.0f, 0.0f), highScale(0.0f, 0.0f, 0.0f)
{
}

void ViewRhythm::UpdateSwayOffset(Vec3& offset, int kind)
{
    if (this->kind != kind) {
        // First let the old sway come to rest
        bool atRest = true;
        atRest &= StepAngleTowardCardinal(angle.X, gameClock.delta * channels[kind].turnSpeed, channels[this->kind].waveX);
        atRest &= StepAngleTowardCardinal(angle.Y, gameClock.delta * channels[kind].turnSpeed, channels[this->kind].waveY);
        if (atRest)
            this->kind = kind;
    } else {
        angle.X += gameClock.delta * channels[this->kind].speed.X;
        angle.Y += gameClock.delta * channels[this->kind].speed.Y;
    }
    switch (channels[this->kind].waveX) {
    case WAVE_COS:
        offset.X = (Exact)ExactCos(angle.X) * channels[this->kind].size.X;
        break;
    case WAVE_SIN:
        offset.X = (Exact)ExactSin(angle.X) * channels[this->kind].size.X;
        break;
    }
    switch (channels[this->kind].waveY) {
    case WAVE_COS:
        offset.Y = (Exact)ExactCos(angle.Y) * channels[this->kind].size.Y;
        break;
    case WAVE_SIN:
        offset.Y = (Exact)ExactSin(angle.Y) * channels[this->kind].size.Y;
        break;
    }
    if (offset.X < 0.0f)
        offset.X *= channels[this->kind].lowScale.X;
    else if (offset.X > 0.0f)
        offset.X *= channels[this->kind].highScale.X;
    if (offset.Y < 0.0f)
        offset.Y *= channels[this->kind].lowScale.Y;
    else if (offset.Y > 0.0f)
        offset.Y *= channels[this->kind].highScale.Y;
    ApplyLandingImpact(offset);
    track.Record(offset);
    heightBefore = lastHeight;
    lastHeight = height;
    atBottom = false;
    height = offset.Y;
    if (height > lastHeight && lastHeight < heightBefore)
        atBottom = true;
}

bool ViewRhythm::GetPastPosition(Vec3& position, float age)
{
    RhythmKey* key = track.Sample((unsigned int)(gameClock.time - age * 1000.0f));
    if (!key)
        return false;
    position = key->place;
    (GenErr(SOURCE_FILE, 134) << "Pos: "
        << " (" << (int)position.X << ", " << (int)position.Y << ", " << (int)position.Z << ") ").Commit(LOG_MESSAGE);
    return true;
}

ViewRhythm::ViewRhythm() : track(0.1f, 0.001f), angle(0.0f, 0.0f, 0.0f)
{
    channels[RHYTHM_STAND].size = Vec3(0.0f, 2.0f, 0.0f);
    channels[RHYTHM_STAND].waveX = WAVE_COS;
    channels[RHYTHM_STAND].waveY = WAVE_SIN;
    channels[RHYTHM_STAND].lowScale = Vec3(1.0f, 1.0f, 1.0f);
    channels[RHYTHM_STAND].highScale = Vec3(1.0f, 1.0f, 1.0f);
    channels[RHYTHM_STAND].speed = Vec3(0.0f, 2.0f, 0.0f);
    channels[RHYTHM_STAND].turnSpeed = 4.0f;

    channels[RHYTHM_WALK].size = Vec3(8.0f, 10.0f, 0.0f);
    channels[RHYTHM_WALK].waveX = WAVE_COS;
    channels[RHYTHM_WALK].waveY = WAVE_SIN;
    channels[RHYTHM_WALK].lowScale = Vec3(1.0f, 0.5f, 1.0f);
    channels[RHYTHM_WALK].highScale = Vec3(1.0f, 1.0f, 1.0f);
    channels[RHYTHM_WALK].speed = Vec3(8.0f, 16.0f, 0.0f);
    channels[RHYTHM_WALK].turnSpeed = 16.0f;

    channels[RHYTHM_AIR].size = Vec3(0.0f, 0.0f, 0.0f);
    channels[RHYTHM_AIR].waveX = WAVE_COS;
    channels[RHYTHM_AIR].waveY = WAVE_SIN;
    channels[RHYTHM_AIR].lowScale = Vec3(0.0f, 0.0f, 0.0f);
    channels[RHYTHM_AIR].highScale = Vec3(0.0f, 0.0f, 0.0f);
    channels[RHYTHM_AIR].speed = Vec3(0.0f, 0.0f, 0.0f);
    channels[RHYTHM_AIR].turnSpeed = 10.0f;

    channels[RHYTHM_CRAWL].size = Vec3(10.0f, 10.0f, 0.0f);
    channels[RHYTHM_CRAWL].waveX = WAVE_COS;
    channels[RHYTHM_CRAWL].waveY = WAVE_SIN;
    channels[RHYTHM_CRAWL].lowScale = Vec3(1.0f, 0.5f, 1.0f);
    channels[RHYTHM_CRAWL].highScale = Vec3(1.0f, 1.0f, 1.0f);
    channels[RHYTHM_CRAWL].speed = Vec3(12.0f, 24.0f, 0.0f);
    channels[RHYTHM_CRAWL].turnSpeed = 16.0f;

    channels[RHYTHM_CLIMB].size = Vec3(4.0f, 7.0f, 15.0f);
    channels[RHYTHM_CLIMB].waveY = WAVE_SIN;
    channels[RHYTHM_CLIMB].waveX = WAVE_COS;
    channels[RHYTHM_CLIMB].lowScale = Vec3(1.0f, 0.5f, 1.0f);
    channels[RHYTHM_CLIMB].highScale = Vec3(1.0f, 1.0f, 1.0f);
    channels[RHYTHM_CLIMB].speed = Vec3(8.0f, 15.0f, 4.0f);
    channels[RHYTHM_CLIMB].turnSpeed = 6.0f;

    landingLength = 0.075f;
    angle.Set(0.0f, 0.0f, 0.0f);
    landingSize = 0.0f;
    landingAngle = 0.0f;
    landing = false;
    kind = RHYTHM_STAND;
}
