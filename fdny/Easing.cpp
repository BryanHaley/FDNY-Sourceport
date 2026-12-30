#include "Easing.h"
#include "GameTime.h"
#include <math.h>

#define LOG_OF_HALF -0.6931471805599453

float Damp(float from, float to, float halfLife)
{
    float left = (float)pow(0.5, (double)gameClock.delta / halfLife);
    return from * left + to * (1.0f - left);
}

float GetHalfLife(float fraction, float seconds)
{
    if (fraction < 1e-9)
        return 1e-5f;
    if (fraction > 0.999999999)
        return 1e20f;
    return (float)(LOG_OF_HALF / (log(fraction) * seconds));
}

float MoveToward(float from, float to, float speed)
{
    float way = to - from;
    speed = geFloat_Rounded(speed * gameClock.delta);
    if (speed > 0 && abs((int)way) < speed)
        return to;
    if (way > 0)
        return from + speed;
    return from - speed;
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
Vec3 Damp(const Vec3& from, const Vec3& to, float halfLife)
{
    float left = (float)pow(0.5, (double)gameClock.delta / halfLife);
    return from * left + to * (1.0f - left);
}
#pragma float_control(pop)

// One step of the fourth-order Runge-Kutta method
static float DampStep(float from, float to, float halfLife, float previousTo, float seconds)
{
    if (halfLife <= 1e-5)
        return to;
    if (halfLife >= 1e20)
        return from;
    if (AlmostEqual(to, previousTo, 2)) {
        float left = (float)pow(0.5, (double)gameClock.delta / halfLife);
        return from * left + to * (1.0f - left);
    }
    double speed = (LOG_OF_HALF / halfLife) * seconds;
    double move = to - previousTo;
    double distance = from - previousTo;
    double k1 = distance * speed;
    double k2 = (k1 * 0.5 + distance - move * 0.5) * speed;
    double k3 = (k2 * 0.5 + distance - move * 0.5) * speed;
    double k4 = (from + k3 - to) * speed;
    return (float)((k4 + k1) * (1.0 / 6) + (k3 + k2) * (1.0 / 3) + from);
}

static inline bool IsMore(float a, float b)
{
    return !AlmostEqual(a, b, 2) && a > b;
}

float Damp(float from, float to, float halfLife, float previousTo)
{
    float left = gameClock.delta;
    while (IsMore(left, 0.01f)) {
        float part = 0.01f / left;
        float now = to * part + previousTo * (1.0f - part);
        left -= 0.01f;
        from = DampStep(from, now, halfLife, previousTo, 0.01f);
        previousTo = now;
    }
    return DampStep(from, to, halfLife, previousTo, left);
}

Vec3 Damp(const Vec3& from, const Vec3& to, float halfLife, const Vec3& previousTo)
{
    return Vec3(Damp(from.X, to.X, halfLife, previousTo.X), Damp(from.Y, to.Y, halfLife, previousTo.Y),
        Damp(from.Z, to.Z, halfLife, previousTo.Z));
}

Vec3 MoveToward(const Vec3& from, const Vec3& to, float speed)
{
    Vec3 way = to - from;
    float step = speed * gameClock.delta;
    if (step > 0 && step * step > way.LengthSquared())
        return to;
    return from + step * way.Normalized();
}
