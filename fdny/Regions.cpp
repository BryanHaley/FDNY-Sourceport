#include "Regions.h"
#include "Collision.h"
#include <stdio.h>

#define REGION_FILE ".\\basic\\Region.h"
#define UNKNOWN_PAIR "Unimplemented region combination"

bool Region::TouchesRegion(Region* other, Vec3* where, float* part)
{
    ReportError(ERROR_CRITICAL, UNKNOWN_PAIR, REGION_FILE, 23);
    return false;
}

bool Region::TouchesPoint(const Vec3& point, Vec3* where, float* part)
{
    ReportError(ERROR_CRITICAL, UNKNOWN_PAIR, REGION_FILE, 65);
    return false;
}

bool Region::TouchesRay(const Vec3& start, const Vec3& along, Vec3* where, float* part)
{
    ReportError(ERROR_CRITICAL, UNKNOWN_PAIR, REGION_FILE, 69);
    return false;
}

bool Region::TouchesSphere(const Vec3& center, float radius, Vec3* where, float* part)
{
    ReportError(ERROR_CRITICAL, UNKNOWN_PAIR, REGION_FILE, 73);
    return false;
}

bool Region::TouchesBox(const Vec3& boxMin, const Vec3& boxMax, Vec3* where, float* part)
{
    ReportError(ERROR_CRITICAL, UNKNOWN_PAIR, REGION_FILE, 77);
    return false;
}

String Region::ToString()
{
    return String("[REGION TYPE #") + GetKind() + "]";
}

void RegionBox::Grow(float by)
{
    min.X -= by;
    min.Y -= by;
    min.Z -= by;
    max.X += by;
    max.Y += by;
    max.Z += by;
}

bool Aabb::Overlaps(const Aabb& other) const
{
    if (!(min.X > other.max.X || max.X < other.min.X || min.Y > other.max.Y || max.Y < other.min.Y || min.Z > other.max.Z ||
            max.Z < other.min.Z))
        return true;
    return false;
}

bool Aabb::OverlapsBox(const Vec3& center, const Vec3& boxMin, const Vec3& boxMax, float distance) const
{
    if (!(min.X - distance > center.X + boxMax.X || max.X + distance < center.X + boxMin.X ||
            min.Y - distance > center.Y + boxMax.Y || max.Y + distance < center.Y + boxMin.Y ||
            min.Z - distance > center.Z + boxMax.Z || max.Z + distance < center.Z + boxMin.Z))
        return true;
    return false;
}

bool Aabb::OverlapsSphere(const Vec3& center, float radius) const
{
    if (!(center.X + radius < min.X || center.X - radius > max.X || center.Y + radius < min.Y || center.Y - radius > max.Y ||
            center.Z + radius < min.Z || center.Z - radius > max.Z))
        return true;
    return false;
}

bool Aabb::ContainsPoint(const Vec3& point) const
{
    if (!(min.X > point.X || max.X < point.X || min.Y > point.Y || max.Y < point.Y || min.Z > point.Z || max.Z < point.Z))
        return true;
    return false;
}

float Aabb::Volume() const
{
    return (max.X - min.X) * (max.Y - min.Y) * (max.Z - min.Z);
}

// The level editor's boxes have a margin of 128 units around them
void Aabb::SetFromModel(geWorld* world, geWorld_Model* model)
{
    min = model->turnedMins;
    max = model->turnedMaxs;
    min += Vec3(128, 128, 128);
    max -= Vec3(128, 128, 128);
}

Aabb::Aabb()
{
    min.Set(0.0f, 0.0f, 0.0f);
    max.Set(0.0f, 0.0f, 0.0f);
}

Bounds Aabb::ToBounds() const
{
    Bounds bounds;
    bounds.center = (min + max) * 0.5f;
    bounds.min = min - bounds.center;
    bounds.max = max - bounds.center;
    return bounds;
}

bool RegionSphere::TouchesSphere(const Vec3& center, float radius, Vec3* where, float* part)
{
    return SphereTouchesSphere(this->center, this->radius, center, radius, where, part);
}

void Region::CheckValid()
{
    if (!valid) {
        updater.Run();
        if (!valid)
            ReportError(ERROR_CRITICAL, "Region has not been validated", "g:\\everblaze2\\src\\game\\basic\\Region.h", 89);
    }
}

// Where this region cannot test the other, it is tested against itself: a mistake of the original
bool Region::Touches(Region* other, Vec3* where, float* part)
{
    CheckValid();
    int kind = other->GetKind();
    if (kind == REGION_POINT) {
        if (CanTest(kind))
            return TouchesPoint(((RegionPoint*)other)->position, where, part);
        return TouchesPoint(((RegionPoint*)this)->position, where, part);
    }
    if (kind == REGION_RAY) {
        if (CanTest(REGION_RAY))
            return TouchesRay(((RegionRay*)other)->start, ((RegionRay*)other)->along, where, part);
        return TouchesRay(((RegionRay*)this)->start, ((RegionRay*)this)->along, where, part);
    }
    if (kind == REGION_SPHERE) {
        if (CanTest(kind))
            return TouchesSphere(((RegionSphere*)other)->center, ((RegionSphere*)other)->radius, where, part);
        return TouchesSphere(((RegionSphere*)this)->center, ((RegionSphere*)this)->radius, where, part);
    }
    if (CanTest(kind))
        return TouchesRegion(other, where, part);
    return TouchesRegion(this, where, part);
}

bool RegionPoint::TouchesPoint(const Vec3& point, Vec3* where, float* part)
{
    if (position != point)
        return false;
    if (where)
        *where = position;
    if (part)
        *part = 1.0f;
    return true;
}

bool RegionSphere::TouchesPoint(const Vec3& point, Vec3* where, float* part)
{
    float distance = (point - center).LengthSquared();
    float limit = radius * radius;
    if (distance > limit)
        return false;
    if (where)
        *where = point;
    if (part) {
        if (IsZero(limit))
            *part = 1.0f;
        else
            *part = distance / limit;
    }
    return true;
}

bool RegionBox::TouchesPoint(const Vec3& point, Vec3* where, float* part)
{
    if (!(min.X > point.X || max.X < point.X || min.Y > point.Y || max.Y < point.Y || min.Z > point.Z || max.Z < point.Z)) {
        if (where)
            where->Set(point);
        if (part)
            *part = 1.0f;
        return true;
    }
    return false;
}

bool RegionSphere::TouchesRay(const Vec3& start, const Vec3& along, Vec3* where, float* part)
{
    float enter, leave;
    if (!RayTouchesSphere(start, along, center, radius, &enter, &leave))
        return false;
    if (where)
        *where = start + enter * along.Normalized();
    if (part)
        *part = 1.0f;
    return true;
}

bool RegionBox::TouchesRay(const Vec3& start, const Vec3& along, Vec3* where, float* part)
{
    float enter, leave;
    if (!RayTouchesBox(start, along, min, max, &enter, &leave))
        return false;
    if (where)
        *where = start + enter * along.Normalized();
    if (part)
        *part = 1.0f;
    return true;
}

void TextWriter::AddFormat(const char* format, float value)
{
    char buffer[1024];
    sprintf(buffer, format, value);
    *text += buffer;
}

TextWriter& TextWriter::operator<<(float value)
{
    AddFormat("%g", value);
    return *this;
}

String RegionPoint::ToString()
{
    String text;
    text.Write() << "[POINT: (" << position.X << "," << position.Y << "," << position.Z << ")]";
    return text;
}

String RegionRay::ToString()
{
    String text;
    text.Write() << "[RAY: O=(" << start.X << "," << start.Y << "," << start.Z << ") D=(" << along.X << "," << along.Y << "," << along.Z
                 << ")]";
    return text;
}

String RegionSphere::ToString()
{
    String text;
    text.Write() << "[SPHERE: C=(" << center.X << "," << center.Y << "," << center.Z << ") R=" << radius << "]";
    return text;
}

String RegionBox::ToString()
{
    String text;
    text.Write() << "[AXISBOX: MIN=(" << min.X << "," << min.Y << "," << min.Z << ") MAX=" << max.X << "," << max.Y << "," << max.Z
                 << ")]";
    return text;
}
