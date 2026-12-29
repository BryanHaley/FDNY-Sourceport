#include "XFormAnimMover.h"
#include "Easing.h"
#include <math.h>

void XFormAnimMover::SetTurnHalfLife(float halfLife)
{
    turnHalfLife = halfLife;
    flags &= ~DAMP_TURN;
    if (halfLife > 1e-7)
        flags |= DAMP_TURN;
}

void XFormAnimMover::SetLoose()
{
    loose = true;
}

void XFormAnimMover::SetSnapOnArrival(bool enable)
{
    looseOnArrival = enable;
    loose = false;
}

void XFormAnimMover::SetThresholdMode(const Vec3& margin, const Vec3& halfLife)
{
    this->margin = margin;
    looseHalfLife = halfLife;
    flags &= ~(LOOSE_X | LOOSE_Y | LOOSE_Z);
    if (halfLife.X > 1e-7)
        flags |= LOOSE_X;
    if (halfLife.Y > 1e-7)
        flags |= LOOSE_Y;
    if (halfLife.Z > 1e-7)
        flags |= LOOSE_Z;
}

void XFormAnimMover::Tick()
{
    if (!target)
        return;
    Xform to = XformToWorld(*target);
    if (loose) {
        if (!catchingUp && !((flags & LOOSE_X) && fabs(to.position.X - position.X) > margin.X)
            && !((flags & LOOSE_Y) && fabs(to.position.Y - position.Y) > margin.Y)
            && !((flags & LOOSE_Z) && fabs(to.position.Z - position.Z) > margin.Z)) {
            position.X = to.position.X;
            position.Y = to.position.Y;
            position.Z = to.position.Z;
        } else {
            if (flags & LOOSE_X)
                position.X = Damp(position.X, to.position.X, looseHalfLife.X, targetPosition.X);
            else
                position.X = to.position.X;
            if (flags & LOOSE_Y)
                position.Y = Damp(position.Y, to.position.Y, looseHalfLife.Y, targetPosition.Y);
            else
                position.Y = to.position.Y;
            if (flags & LOOSE_Z)
                position.Z = Damp(position.Z, to.position.Z, looseHalfLife.Z, targetPosition.Z);
            else
                position.Z = to.position.Z;
            catchingUp = ((flags & LOOSE_X) && fabs(to.position.X - position.X) > margin.X)
                || ((flags & LOOSE_Y) && fabs(to.position.Y - position.Y) > margin.Y)
                || ((flags & LOOSE_Z) && fabs(to.position.Z - position.Z) > margin.Z);
        }
    } else {
        if (flags & DAMP_X)
            position.X = Damp(position.X, to.position.X, halfLife.X, targetPosition.X);
        else
            position.X = to.position.X;
        if (flags & DAMP_Y)
            position.Y = Damp(position.Y, to.position.Y, halfLife.Y, targetPosition.Y);
        else
            position.Y = to.position.Y;
        if (flags & DAMP_Z)
            position.Z = Damp(position.Z, to.position.Z, halfLife.Z, targetPosition.Z);
        else
            position.Z = to.position.Z;
        if (looseOnArrival && (flags & DAMP_X) && fabs(to.position.X - position.X) < 0.001 && (flags & DAMP_Y)
            && fabs(to.position.Y - position.Y) < 0.001 && (flags & DAMP_Z)
            && fabs(to.position.Z - position.Z) < 0.001) {
            loose = true;
            catchingUp = false;
        }
    }
    axisX = to.GetAxisX();
    axisY = to.GetAxisY();
    axisZ = to.GetAxisZ();
    targetPosition.Set(to.position);
}

void XFormAnimMover::Bind(Xform* target, bool arrived)
{
    this->target = target;
    if (target) {
        *(Xform*)this = XformToWorld(*target);
        if (arrived)
            targetPosition.Set(XformToWorld(*this->target).position);
    }
}

void XFormAnimMover::SetDampedMode(float x, float y, float z)
{
    halfLife.Set(x, y, z);
    flags &= ~(DAMP_X | DAMP_Y | DAMP_Z);
    if (x > 1e-7)
        flags |= DAMP_X;
    if (y > 1e-7)
        flags |= DAMP_Y;
    if (z > 1e-7)
        flags |= DAMP_Z;
}

XFormAnimMover::XFormAnimMover()
{
    Bind(NULL, true);
    looseOnArrival = false;
    loose = false;
    flags = 0;
}
