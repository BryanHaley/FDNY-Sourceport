#include "Fire.h"
#include <math.h>

float noAxis;

Vec3 Xform::ToLocal(Vec3 point)
{
    return PointFromParent(*this, point);
}

Vec3 Xform::ToParent(Vec3 point)
{
    return PointToParent(*this, point);
}

ostream& operator<<(ostream& stream, const Xform& xform)
{
    stream << " u" << xform.axisX;
    stream << " v" << xform.axisY;
    stream << " w" << xform.axisZ;
    stream << " loc" << xform.position;
    return stream;
}

bool AreParallel(const Vec3& a, const Vec3& b)
{
    return fabs(Dot(a, b)) > 0.999;
}

void Xform::RotateAxes()
{
    Vec3 oldX = axisX;
    axisX = axisY;
    axisY = axisZ;
    axisZ = oldX;
}

bool SameAxes(const Xform& a, const Xform& b)
{
    if (a.axisX == b.axisX && a.axisY == b.axisY && a.axisZ == b.axisZ)
        return true;
    return false;
}

#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
#pragma float_control(precise, on, push) // rounds every step, as the original did
// A direction in the coordinates that these rows give
static Vec3 InRows(const Exact rows[3][3], const Vec3& of)
{
    return Vec3(SUM3(rows[0][0] * of.X, rows[0][1] * of.Y, rows[0][2] * of.Z),
        SUM3(rows[1][0] * of.X, rows[1][1] * of.Y, rows[1][2] * of.Z),
        SUM3(rows[2][0] * of.X, rows[2][1] * of.Y, rows[2][2] * of.Z));
}

Vec3 PointToParent(const Xform& from, const Vec3& point)
{
    Exact x = (Exact)from.scale.X * point.X, y = (Exact)from.scale.Y * point.Y, z = (Exact)from.scale.Z * point.Z;
    Vec3 result(SUM3(from.axisX.X * x, from.axisY.X * y, from.axisZ.X * z),
        SUM3(from.axisX.Y * x, from.axisY.Y * y, from.axisZ.Y * z), 0.0f);
    result.X += from.position.X;
    result.Y += from.position.Y;
    result.Z = SUM3(from.axisX.Z * x, from.axisY.Z * y, from.axisZ.Z * z) + from.position.Z;
    return result;
}

Vec3 PointFromParent(const Xform& to, const Vec3& point)
{
    Exact x = (Exact)point.X - to.position.X, y = (Exact)point.Y - to.position.Y, z = (Exact)point.Z - to.position.Z;
    Vec3 result(SUM3(x * to.axisX.X, y * to.axisX.Y, z * to.axisX.Z), SUM3(x * to.axisY.X, y * to.axisY.Y, z * to.axisY.Z), 0.0f);
    result.X /= to.scale.X;
    result.Y /= to.scale.Y;
    result.Z = SUM3(x * to.axisZ.X, y * to.axisZ.Y, z * to.axisZ.Z) / to.scale.Z;
    return result;
}

Vec3 DirectionToParent(const Xform& from, const Vec3& direction)
{
    Exact x = (Exact)from.scale.X * direction.X, y = (Exact)from.scale.Y * direction.Y, z = (Exact)from.scale.Z * direction.Z;
    return Vec3(from.axisZ.X * z + from.axisX.X * x + from.axisY.X * y,
        SUM3(from.axisX.Y * x, from.axisY.Y * y, from.axisZ.Y * z), SUM3(from.axisX.Z * x, from.axisY.Z * y, from.axisZ.Z * z));
}

Vec3 DirectionFromParent(const Xform& to, const Vec3& direction)
{
    Vec3 result;
    result.Z = SUM3((Exact)direction.X * to.axisZ.X, (Exact)direction.Y * to.axisZ.Y, (Exact)direction.Z * to.axisZ.Z);
    result.X = SUM3((Exact)direction.X * to.axisX.X, (Exact)direction.Y * to.axisX.Y, (Exact)direction.Z * to.axisX.Z) / to.scale.X;
    result.Y = SUM3((Exact)direction.X * to.axisY.X, (Exact)direction.Y * to.axisY.Y, (Exact)direction.Z * to.axisY.Z) / to.scale.Y;
    result.Z /= to.scale.Z;
    return result;
}
#pragma float_control(pop)
#else
Vec3 PointToParent(const Xform& from, const Vec3& point)
{
    Vec3 scaled(from.scale.X * point.X, from.scale.Y * point.Y, from.scale.Z * point.Z);
    Vec3 rowX(from.axisX.X, from.axisY.X, from.axisZ.X);
    Vec3 rowY(from.axisX.Y, from.axisY.Y, from.axisZ.Y);
    Vec3 rowZ(from.axisX.Z, from.axisY.Z, from.axisZ.Z);
    Vec3 result(Dot(rowX, scaled), Dot(rowY, scaled), Dot(rowZ, scaled));
    result += from.position;
    return result;
}

Vec3 PointFromParent(const Xform& to, const Vec3& point)
{
    Vec3 result(point);
    float x = result.X - to.position.X, y = result.Y - to.position.Y, z = result.Z - to.position.Z;
    result.X = x * to.axisX.X + y * to.axisX.Y + z * to.axisX.Z;
    result.Y = x * to.axisY.X + y * to.axisY.Y + z * to.axisY.Z;
    result.Z = x * to.axisZ.X + y * to.axisZ.Y + z * to.axisZ.Z;
    result.X /= to.scale.X;
    result.Y /= to.scale.Y;
    result.Z /= to.scale.Z;
    return result;
}

Vec3 DirectionToParent(const Xform& from, const Vec3& direction)
{
    Vec3 scaled(from.scale.X * direction.X, from.scale.Y * direction.Y, from.scale.Z * direction.Z);
    Vec3 rowX(from.axisX.X, from.axisY.X, from.axisZ.X);
    Vec3 rowY(from.axisX.Y, from.axisY.Y, from.axisZ.Y);
    Vec3 rowZ(from.axisX.Z, from.axisY.Z, from.axisZ.Z);
    Vec3 result(Dot(rowX, scaled), Dot(rowY, scaled), Dot(rowZ, scaled));
    return result;
}

Vec3 DirectionFromParent(const Xform& to, const Vec3& direction)
{
    Vec3 result(direction);
    float x = Dot(result, to.axisX), y = Dot(result, to.axisY);
    result.Z = Dot(result, to.axisZ);
    result.X = x / to.scale.X;
    result.Y = y / to.scale.Y;
    result.Z /= to.scale.Z;
    return result;
}
#endif

Vec3 PointToWorld(const Xform& from, const Vec3& point)
{
    if (from.parent)
        return PointToWorld(*from.parent, PointToParent(from, point));
    return PointToParent(from, point);
}

Vec3 DirectionToWorld(const Xform& from, const Vec3& direction)
{
    if (from.parent)
        return PointToWorld(*from.parent, DirectionToParent(from, direction)); // a mistake of the original: moves it too
    return DirectionToParent(from, direction);
}

void Xform::SetAxisX(Vec3 axis)
{
    axisX = axis.Normalized();
    if (!AreParallel(axisZ, axisX)) {
        axisY = Cross(axisZ, axisX).Normalized();
        axisZ = Cross(axisX, axisY).Normalized();
        return;
    }
    if (AreParallel(axisX, axisY))
        RotateAxes();
    axisZ = Cross(axisX, axisY).Normalized();
    axisY = Cross(axisZ, axisX).Normalized();
}

void Xform::SetAxisY(Vec3 axis)
{
    axisY = axis.Normalized();
    if (!AreParallel(axisY, axisZ)) {
        axisX = Cross(axisY, axisZ).Normalized();
        axisZ = Cross(axisX, axisY).Normalized();
        return;
    }
    if (AreParallel(axisX, axisY))
        RotateAxes();
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}

void Xform::SetAxisZ(Vec3 axis)
{
    axisZ = axis.Normalized();
    if (!AreParallel(axisY, axisZ)) {
        axisX = Cross(axisY, axisZ).Normalized();
        axisY = Cross(axisZ, axisX).Normalized();
        return;
    }
    if (AreParallel(axisZ, axisX))
        RotateAxes();
    axisY = Cross(axisZ, axisX).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}

void Xform::Orthonormalize()
{
    if (!AreParallel(axisY, axisZ)) {
        axisX = Cross(axisY, axisZ).Normalized();
        axisY = Cross(axisZ, axisX).Normalized();
        axisZ = Cross(axisX, axisY).Normalized();
        return;
    }
    if (!AreParallel(axisZ, axisX)) {
        axisY = Cross(axisZ, axisX).Normalized();
        axisZ = Cross(axisX, axisY).Normalized();
        axisX = Cross(axisY, axisZ).Normalized();
        return;
    }
    if (AreParallel(axisX, axisY))
        RotateAxes();
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
    axisY = Cross(axisZ, axisX).Normalized();
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
void Xform::RotateX(float angle)
{
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    Exact radians = (Exact)angle * DEGREES_TO_RADIANS, c = geCos(radians), s = geSin(radians);
    const Exact rows[3][3] = {{1, 0, 0}, {0, c, -s}, {0, s, c}};
    Vec3 x(InRows(rows, axisX)), y(InRows(rows, axisY));
#else
    float radians = angle * DEGREES_TO_RADIANS;
    float c = (float)cos(radians), s = (float)sin(radians);
    Vec3 rowX(1.0f, 0.0f, 0.0f), rowY(0.0f, c, -s), rowZ(0.0f, s, c);
    Vec3 x(Dot(rowX, axisX), Dot(rowY, axisX), Dot(rowZ, axisX));
    Vec3 y(Dot(rowX, axisY), Dot(rowY, axisY), Dot(rowZ, axisY));
#endif
    axisX = x;
    axisY = y.Normalized();
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}
#pragma float_control(pop)

void Xform::RotateXInPlace(float angle)
{
    Vec3 place = position;
    position -= position;
    RotateX(angle);
    position += place;
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
void Xform::RotateY(float angle)
{
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    Exact radians = (Exact)angle * DEGREES_TO_RADIANS, c = geCos(radians), s = geSin(radians);
    const Exact rows[3][3] = {{c, 0, s}, {0, 1, 0}, {(float)-s, 0, c}};
    Vec3 x(InRows(rows, axisX)), y(InRows(rows, axisY));
#else
    float radians = angle * DEGREES_TO_RADIANS;
    float c = (float)cos(radians), s = (float)sin(radians);
    Vec3 rowX(c, 0.0f, s), rowY(0.0f, 1.0f, 0.0f), rowZ(-s, 0.0f, c);
    Vec3 x(Dot(rowX, axisX), Dot(rowY, axisX), Dot(rowZ, axisX));
    Vec3 y(Dot(rowX, axisY), Dot(rowY, axisY), Dot(rowZ, axisY));
#endif
    axisX = x;
    axisY = y.Normalized();
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}
#pragma float_control(pop)

#pragma float_control(precise, on, push) // rounds every step, as the original did
void Xform::RotateZ(float angle)
{
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    Exact radians = (Exact)angle * DEGREES_TO_RADIANS, c = geCos(radians), s = geSin(radians);
    const Exact rows[3][3] = {{c, -s, 0}, {s, c, 0}, {0, 0, 1}};
    Vec3 x(InRows(rows, axisX)), y(InRows(rows, axisY));
#else
    float radians = angle * DEGREES_TO_RADIANS;
    float c = (float)cos(radians), s = (float)sin(radians);
    Vec3 rowX(c, -s, 0.0f), rowY(s, c, 0.0f), rowZ(0.0f, 0.0f, 1.0f);
    Vec3 x(Dot(rowX, axisX), Dot(rowY, axisX), Dot(rowZ, axisX));
    Vec3 y(Dot(rowX, axisY), Dot(rowY, axisY), Dot(rowZ, axisY));
#endif
    axisX = x;
    axisY = y.Normalized();
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}
#pragma float_control(pop)

void Xform::TurnX(float angle)
{
    float radians = angle * DEGREES_TO_RADIANS;
    float c = (float)cos(radians), s = (float)sin(radians);
    Vec3 y(c * axisY.X - s * axisZ.X, c * axisY.Y - s * axisZ.Y, c * axisY.Z - s * axisZ.Z);
    axisY = y.Normalized();
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}

void Xform::TurnY(float angle)
{
    float radians = angle * DEGREES_TO_RADIANS;
    float c = (float)cos(radians), s = (float)sin(radians);
    axisX = Vec3(c * axisX.X + s * axisZ.X, c * axisX.Y + s * axisZ.Y, c * axisX.Z + s * axisZ.Z);
    axisZ = Cross(axisX, axisY).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}

void Xform::TurnZ(float angle)
{
    float radians = angle * DEGREES_TO_RADIANS;
    float c = (float)cos(radians), s = (float)sin(radians);
    Vec3 x;
    x.X = c * axisX.X - s * axisY.X;
    x.Y = c * axisX.Y - s * axisY.Y;
    x.Z = c * axisX.Z - s * axisY.Z;
    axisX = x;
    axisY = Cross(axisZ, axisX).Normalized();
    axisX = Cross(axisY, axisZ).Normalized();
}

void Xform::Turn(Vec3 axis, float angle)
{
    float radians = angle * DEGREES_TO_RADIANS;
    float half = radians * 0.5f;
    float w = geFloat_Rounded((float)cos(half));
    Vec3 v = (float)sin(half) * axis.Normalized();
    if (!AreParallel(axis, axisX))
        axisX = w * w * axisX + v * Dot(v, axisX) + 2 * w * Cross(v, axisX) + Cross(v, Cross(v, axisX));
    if (!AreParallel(axis, axisY))
        axisY = w * w * axisY + v * Dot(v, axisY) + 2 * w * Cross(v, axisY) + Cross(v, Cross(v, axisY));
    if (!AreParallel(axis, axisZ))
        axisZ = w * w * axisZ + v * Dot(v, axisZ) + 2 * w * Cross(v, axisZ) + Cross(v, Cross(v, axisZ));
}

Xform XformFromParent(const Xform& to, const Xform& xform)
{
    Xform result(xform);
    result.position = PointFromParent(to, xform.position);
    result.position.Set(result.position.X / to.scale.X, result.position.Y / to.scale.Y, result.position.Z / to.scale.Z);
    result.axisX.X = Dot(to.axisX, xform.axisX);
    result.axisX.Y = Dot(to.axisY, xform.axisX);
    result.axisX.Z = Dot(to.axisZ, xform.axisX);
    result.axisY.X = Dot(to.axisX, xform.axisY);
    result.axisY.Y = Dot(to.axisY, xform.axisY);
    result.axisY.Z = Dot(to.axisZ, xform.axisY);
    result.axisZ.X = Dot(to.axisX, xform.axisZ);
    result.axisZ.Y = Dot(to.axisY, xform.axisZ);
    result.axisZ.Z = Dot(to.axisZ, xform.axisZ);
    result.scale.Set(xform.scale.X * to.scale.X, xform.scale.Y * to.scale.Y, xform.scale.Z * to.scale.Z);
    return result;
}

Xform XformToParent(const Xform& from, const Xform& xform)
{
    Xform result;
    result.position.Set(xform.position.X * from.scale.X, xform.position.Y * from.scale.Y, xform.position.Z * from.scale.Z);
    result.position = PointToParent(from, xform.position);
    Vec3 rowX(from.axisX.X, from.axisY.X, from.axisZ.X);
    Vec3 rowY(from.axisX.Y, from.axisY.Y, from.axisZ.Y);
    Vec3 rowZ(from.axisX.Z, from.axisY.Z, from.axisZ.Z);
    result.axisX.X = Dot(rowX, xform.axisX);
    result.axisX.Y = Dot(rowY, xform.axisX);
    result.axisX.Z = Dot(rowZ, xform.axisX);
    result.axisY.X = Dot(rowX, xform.axisY);
    result.axisY.Y = Dot(rowY, xform.axisY);
    result.axisY.Z = Dot(rowZ, xform.axisY);
    result.axisZ.X = Dot(rowX, xform.axisZ);
    result.axisZ.Y = Dot(rowY, xform.axisZ);
    result.axisZ.Z = Dot(rowZ, xform.axisZ);
    result.scale.Set(xform.scale.X * from.scale.X, xform.scale.Y * from.scale.Y, xform.scale.Z * from.scale.Z);
    return result;
}

Xform AxesFromParent(const Xform& to, const Xform& xform)
{
    Xform result(xform);
    result.axisX.X = Dot(to.axisX, xform.axisX);
    result.axisX.Y = Dot(to.axisY, xform.axisX);
    result.axisX.Z = Dot(to.axisZ, xform.axisX);
    result.axisY.X = Dot(to.axisX, xform.axisY);
    result.axisY.Y = Dot(to.axisY, xform.axisY);
    result.axisY.Z = Dot(to.axisZ, xform.axisY);
    result.axisZ.X = Dot(to.axisX, xform.axisZ);
    result.axisZ.Y = Dot(to.axisY, xform.axisZ);
    result.axisZ.Z = Dot(to.axisZ, xform.axisZ);
    result.scale.Set(xform.scale.X * to.scale.X, xform.scale.Y * to.scale.Y, xform.scale.Z * to.scale.Z);
    return result;
}

Xform AxesToParent(const Xform& from, const Xform& xform)
{
    Xform result;
    Vec3 rowX(from.axisX.X, from.axisY.X, from.axisZ.X);
    Vec3 rowY(from.axisX.Y, from.axisY.Y, from.axisZ.Y);
    Vec3 rowZ(from.axisX.Z, from.axisY.Z, from.axisZ.Z);
    result.axisX.X = Dot(rowX, xform.axisX);
    result.axisX.Y = Dot(rowY, xform.axisX);
    result.axisX.Z = Dot(rowZ, xform.axisX);
    result.axisY.X = Dot(rowX, xform.axisY);
    result.axisY.Y = Dot(rowY, xform.axisY);
    result.axisY.Z = Dot(rowZ, xform.axisY);
    result.axisZ.X = Dot(rowX, xform.axisZ);
    result.axisZ.Y = Dot(rowY, xform.axisZ);
    result.axisZ.Z = Dot(rowZ, xform.axisZ);
    result.scale.Set(from.scale.X * xform.scale.X, from.scale.Y * xform.scale.Y, from.scale.Z * xform.scale.Z);
    return result;
}

Xform XformToWorld(const Xform& xform)
{
    if (xform.parent) {
        Xform inParent = XformToParent(*xform.parent, xform);
        inParent.parent = xform.parent->parent;
        return XformToWorld(inParent);
    }
    return xform;
}

Xform AxesToWorld(const Xform& xform)
{
    if (xform.parent) {
        Xform inParent = AxesToParent(*xform.parent, xform);
        inParent.parent = xform.parent->parent;
        return XformToWorld(inParent);
    }
    return xform;
}

void Xform::RotateYInPlace(float angle)
{
    Vec3 place = position;
    position -= position;
    RotateY(angle);
    position += place;
}

void Xform::RotateZInPlace(float angle)
{
    Vec3 place = position;
    position -= position;
    RotateZ(angle);
    position += place;
}

void Xform::ToGenesis(geXForm3d* to)
{
    Xform world = XformToWorld(*this);
    world.axisX *= world.scale.X;
    world.axisY *= world.scale.Y;
    world.axisZ *= world.scale.Z;
    to->AX = world.GetAxisX().X;
    to->AY = world.GetAxisY().X;
    to->AZ = world.GetAxisZ().X;
    to->Translation.X = world.position.X;
    to->BX = world.GetAxisX().Y;
    to->BY = world.GetAxisY().Y;
    to->BZ = world.GetAxisZ().Y;
    to->Translation.Y = world.position.Y;
    to->CX = world.GetAxisX().Z;
    to->CY = world.GetAxisY().Z;
    to->CZ = world.GetAxisZ().Z;
    to->Translation.Z = world.position.Z;
}

float Vec3::AngleTo(Vec3& other)
{
    return (float)(acos(Dot(*this, other) / (other.Length() * Length())) * 57.29577951308232);
}

float Vec3::AngleToRadians(Vec3& other)
{
    return (float)acos(Dot(*this, other) / (other.Length() * Length()));
}

ostream& operator<<(ostream& stream, const Vec3& vector)
{
    stream << "<" << vector.X << "," << vector.Y << "," << vector.Z << ">";
    return stream;
}

Vec3 TurnTowards(const Vec3& from, const Vec3& to, float part)
{
    Vec3 axis = Cross(from, to).Normalized();
    float angle = (float)acos(Dot(from, to));
    float half = angle * part * 0.5f;
    float w = geFloat_Rounded((float)cos(half));
    Vec3 v = (float)sin(half) * axis;
    return w * w * from + v * Dot(v, from) + 2 * w * Cross(v, from) + Cross(v, Cross(v, from));
}

Vec3 ToLocalPoint(const Xform& to, const Vec3& point)
{
    return PointFromParent(Xform(to), point);
}

Vec3 ToParentPoint(const Xform& from, const Vec3& point)
{
    return PointToParent(Xform(from), point);
}

Vec3 ToLocalDirection(const Xform& to, const Vec3& direction)
{
    return DirectionFromParent(Xform(to), direction);
}

Vec3 ToParentDirection(const Xform& from, const Vec3& direction)
{
    return DirectionToParent(Xform(from), direction);
}

// Whether two numbers are the same but for the last bits
bool AlmostEqual(float a, float b, int bits)
{
    union Number {
        float value;
        struct {
            unsigned int fraction : 23;
            unsigned int exponent : 8;
            unsigned int negative : 1;
        };
    };
    if (a == 0.0f)
        return IsZero(b);
    if (b == 0.0f)
        return IsZero(a);
    Number first, second;
    first.value = a;
    second.value = b;
    unsigned int exponent = first.exponent;
    if (second.exponent > exponent)
        exponent = second.exponent;
    if (exponent == 255)
        return a == b;
    if (exponent == 0) {
        int difference = first.fraction - second.fraction;
        if (difference < 0)
            difference = -difference;
        return difference < 1 << bits;
    }
    second.value = a - b;
    return second.exponent < exponent + bits - 23;
}
