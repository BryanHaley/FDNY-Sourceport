#pragma once
#include "Engine.h"
#include "PtrArray.h"
#include <math.h>

#define PI 3.14159265358979323846
#define DEGREES_TO_RADIANS 0.017453292f

// Whether two numbers differ in no more than the last few bits
bool AlmostEqual(float a, float b, int bits);

extern float noAxis;

// The level editor gives directions as hours of a clock
inline double HoursToDegrees(float hours)
{
    return (hours * (1.0 / 12)) * 360.0;
}

// The original's compiler added the last product first. The last digit depends on the order.
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
#define SUM3(A, B, C) ((C) + (B) + (A))
typedef double Exact; // what the original kept in the processor and did not round to a float
#define ExactSin(x) sin((double)(x))
#define ExactCos(x) cos((double)(x))
#define ExactSqrt(x) sqrt((double)(x))
#define ExactAtan2(y, x) atan2((double)(y), (double)(x))
#else
#define SUM3(A, B, C) A + B + C
#define Exact float
#define ExactSin(x) sin(x)
#define ExactCos(x) cos(x)
#define ExactSqrt(x) sqrt(x)
#define ExactAtan2(y, x) atan2(y, x)
#endif

// A point or a direction
class Vec3 : public geVec3d {
public:
    Vec3()
    {
        X = 0.0f;
        Y = 0.0f;
        Z = 0.0f;
    }
    Vec3(float x, float y, float z)
    {
        X = x;
        Y = y;
        Z = z;
    }

    Vec3(const Vec3& from) : geVec3d(from) {}
    Vec3(const geVec3d& from) : geVec3d(from) {}
    Vec3& operator=(const Vec3& other)
    {
        geVec3d::operator=(other);
        return *this;
    }
    ~Vec3() {}

    Vec3 Set(float x, float y, float z)
    {
        X = x;
        Y = y;
        Z = z;
        return *this;
    }
    Vec3& Set(const Vec3& other)
    {
        *this = other;
        return *this;
    }
    Vec3 operator-() const { return Vec3(-X, -Y, -Z); }
    Vec3& operator+=(const Vec3& other)
    {
        X += other.X;
        Y += other.Y;
        Z += other.Z;
        return *this;
    }
    Vec3& operator-=(const Vec3& other)
    {
        X -= other.X;
        Y -= other.Y;
        Z -= other.Z;
        return *this;
    }
    Vec3& operator*=(float scale)
    {
        X *= scale;
        Y *= scale;
        Z *= scale;
        return *this;
    }
    Vec3& operator/=(float scale)
    {
        X /= scale;
        Y /= scale;
        Z /= scale;
        return *this;
    }
    float& operator[](int axis)
    {
        switch (axis) {
        case 0:
            return X;
        case 1:
            return Y;
        case 2:
            return Z;
        }
        return noAxis;
    }
    float LengthSquared() const { return SUM3(X * X, Y * Y, Z * Z); }
    float Length() const { return (float)sqrt(LengthSquared()); }
    void Normalize()
    {
        float length = Length();
        if (length < 1e-28 && length > -1e-28)
            return;
        *this /= length;
    }
    // Without a check for a length of 0
    __forceinline void MakeUnit()
    {
        double scale = 1.0 / sqrt(LengthSquared());
        X = scale * X;
        Y = scale * Y;
        Z = scale * Z;
    }
    Vec3 Normalized() const
    {
        Vec3 result(*this);
        result.Normalize();
        return result;
    }

    void SetLength(float length)
    {
        Normalize();
        float x = X;
        if (x < 1e-28 && x > -1e-28)
            X = length;
        else
            *this *= length;
    }
    bool IsWithin(const Vec3& other, float distance) const
    {
        float x = X - other.X;
        float y = Y - other.Y;
        float z = Z - other.Z;
        return x * x + y * y + z * z < distance * distance;
    }

    // In degrees
    Vec3 RotatedY(float angle) const
    {
        float radians = angle * DEGREES_TO_RADIANS;
        float c = geFloat_Rounded((float)cos(radians));
        float s = geFloat_Rounded((float)sin(radians));
        return Vec3(c * X + s * Z, Y, c * Z - s * X);
    }
    Vec3 RotatedZ(float angle) const
    {
        float radians = angle * DEGREES_TO_RADIANS;
        float c = geFloat_Rounded((float)cos(radians));
        float s = geFloat_Rounded((float)sin(radians));
        return Vec3(c * X - s * Y, s * X + c * Y, Z);
    }
    // In degrees, and in radians
    float AngleTo(Vec3& other);
    float AngleToRadians(Vec3& other);
    float DistanceTo(const Vec3& other) const
    {
        float dz = other.Z - Z;
        float dy = other.Y - Y;
        float dx = other.X - X;
        return (float)sqrt(dx * dx + dy * dy + dz * dz);
    }
};

#pragma float_control(precise, on, push) // rounds every step, as the original did
inline Vec3 operator+(const Vec3& a, const Vec3& b)
{
    Vec3 result;
    result.X = a.X + b.X;
    result.Y = a.Y + b.Y;
    result.Z = a.Z + b.Z;
    return result;
}
inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3 result;
    result.X = a.X - b.X;
    result.Y = a.Y - b.Y;
    result.Z = a.Z - b.Z;
    return result;
}
inline Vec3 operator*(const Vec3& a, float scale)
{
    Vec3 result(a);
    result *= scale;
    return result;
}
inline Vec3 operator*(float scale, const Vec3& a)
{
    Vec3 result(a);
    result *= scale;
    return result;
}
inline Vec3 operator/(const Vec3& a, float scale)
{
    Vec3 result(a);
    result /= scale;
    return result;
}
#pragma float_control(pop)
inline NOINLINE bool operator==(const Vec3& a, const Vec3& b)
{
    if (!AlmostEqual(a.X, b.X, 2))
        return false;
    if (!AlmostEqual(a.Z, b.Z, 2))
        return false;
    if (!AlmostEqual(a.Y, b.Y, 2))
        return false;
    return true;
}
// Not the opposite of ==: whether all three numbers differ
inline bool operator!=(const Vec3& a, const Vec3& b)
{
    if (AlmostEqual(a.X, b.X, 2))
        return false;
    if (AlmostEqual(a.Z, b.Z, 2))
        return false;
    return !AlmostEqual(a.Y, b.Y, 2);
}
inline float Dot(const Vec3& a, const Vec3& b)
{
    return SUM3(a.X * b.X, a.Y * b.Y, a.Z * b.Z);
}
#pragma float_control(precise, on, push) // rounds every step, as the original did
inline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    Vec3 result;
    result.X = a.Y * b.Z - a.Z * b.Y;
    result.Y = a.Z * b.X - a.X * b.Z;
    result.Z = a.X * b.Y - a.Y * b.X;
    return result;
}
#pragma float_control(pop)
bool AreParallel(const Vec3& a, const Vec3& b);
// Turns a part of the way from one direction to another
Vec3 TurnTowards(const Vec3& from, const Vec3& to, float part);

// A place, a direction and a size. With a parent, all of it is relative to the parent.
class Xform {
public:
    Xform(Xform* parent = 0)
    {
        axisX.X = 1.0f;
        axisX.Y = 0.0f;
        axisX.Z = 0.0f;
        axisY.X = 0.0f;
        axisY.Y = 1.0f;
        axisY.Z = 0.0f;
        axisZ.X = 0.0f;
        axisZ.Y = 0.0f;
        axisZ.Z = 1.0f;
        scale.Set(1.0f, 1.0f, 1.0f);
        this->parent = parent;
    }

    virtual void SetAxisX(Vec3 axis);
    virtual void SetAxisX(float x, float y, float z)
    {
        Vec3 axis(x, y, z);
        SetAxisX(axis);
    }
    virtual void SetAxisY(Vec3 axis);
    virtual void SetAxisY(float x, float y, float z)
    {
        Vec3 axis(x, y, z);
        SetAxisY(axis);
    }
    virtual void SetAxisZ(Vec3 axis);
    virtual void SetAxisZ(float x, float y, float z)
    {
        Vec3 axis(x, y, z);
        SetAxisZ(axis);
    }

    Xform ResetAxes()
    {
        axisX.X = 1.0f;
        axisX.Y = 0.0f;
        axisX.Z = 0.0f;
        axisY.X = 0.0f;
        axisY.Y = 1.0f;
        axisY.Z = 0.0f;
        axisZ.X = 0.0f;
        axisZ.Y = 0.0f;
        axisZ.Z = 1.0f;
        scale.Set(1.0f, 1.0f, 1.0f);
        return *this;
    }
    Vec3 GetAxisX() const { return axisX; }
    Vec3 GetAxisY() const { return axisY; }
    Vec3 GetAxisZ() const { return axisZ; }
    Vec3 GetPosition() const { return position; }
    void SetPosition(const Vec3& to) { position = to; }
    void PutAxisX(const Vec3& axis) { axisX = axis; }
    void PutAxisY(const Vec3& axis) { axisY = axis; }
    void PutAxisZ(const Vec3& axis) { axisZ = axis; }
    void PutPosition(const Vec3& place) { position = place; }
    void Translate(const Vec3& by) { position += by; }

    // Between the z axis and the way to a point, in degrees
    float AngleToPoint(const Vec3& point) { return (point - position).AngleTo(axisZ); }
    Vec3 ToLocal(Vec3 point);
    Vec3 ToParent(Vec3 point);
    void RotateAxes();
    void Orthonormalize();
    // Turn around the axes of the world, in degrees
    void RotateX(float angle);
    void RotateY(float angle);
    void RotateZ(float angle);
    void RotateXInPlace(float angle);
    void RotateYInPlace(float angle);
    void RotateZInPlace(float angle);
    // Turn around its own axes, in degrees
    void TurnX(float angle);
    void TurnY(float angle);
    void TurnZ(float angle);
    void Turn(Vec3 axis, float angle);
    void ToGenesis(geXForm3d* to);

    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;
    Vec3 position;
    Vec3 scale;
    Xform* parent;
};

ostream& operator<<(ostream& stream, const Vec3& vector);
ostream& operator<<(ostream& stream, const Xform& xform);
bool SameAxes(const Xform& a, const Xform& b);

// Points and directions out of a transform into its parent, and back
Vec3 PointToParent(const Xform& from, const Vec3& point);
Vec3 PointFromParent(const Xform& to, const Vec3& point);
Vec3 DirectionToParent(const Xform& from, const Vec3& direction);
Vec3 DirectionFromParent(const Xform& to, const Vec3& direction);
// The same through all parents
Vec3 PointToWorld(const Xform& from, const Vec3& point);
Vec3 DirectionToWorld(const Xform& from, const Vec3& direction);
// The same for a transform that is handed over as a copy
Vec3 ToLocalPoint(const Xform& to, const Vec3& point);
Vec3 ToParentPoint(const Xform& from, const Vec3& point);
Vec3 ToLocalDirection(const Xform& to, const Vec3& direction);
Vec3 ToParentDirection(const Xform& from, const Vec3& direction);

Xform XformFromParent(const Xform& to, const Xform& xform);
Xform XformToParent(const Xform& from, const Xform& xform);
Xform AxesFromParent(const Xform& to, const Xform& xform);
Xform AxesToParent(const Xform& from, const Xform& xform);
Xform XformToWorld(const Xform& xform);
Xform AxesToWorld(const Xform& xform);

// The room something takes up, and how far it is about to move
class Bounds {
public:
    Bounds() { radius = 0.0f; }

    Vec3 center;
    float radius;
    Vec3 min;
    Vec3 max;
    Vec3 move;
};
