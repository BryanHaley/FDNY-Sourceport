#include "Cameras.h"

void EntityCam::LockUp()
{
    upLocked = true;
}

void EntityCam::UnlockUp()
{
    upLocked = false;
}

void EntityCam::SetViewRect(int left, int top, int right, int bottom)
{
    camera->SetViewRect(left, top, right, bottom);
}

void EntityCam::Roll(float angle)
{
    if (!upLocked)
        TurnZ(angle);
}

void EntityCam::Show()
{
    camera->Show();
}

void EntityCam::Hide()
{
    camera->Hide();
}

void EntityCam::Update()
{
    Xform world = XformToWorld(Xform(*this));
    camera->SetTransform(world.GetAxisX().X, world.GetAxisY().X, world.GetAxisZ().X, world.position.X,
        world.GetAxisX().Y, world.GetAxisY().Y, world.GetAxisZ().Y, world.position.Y,
        world.GetAxisX().Z, world.GetAxisY().Z, world.GetAxisZ().Z, world.position.Z, 1.0f, 1.0f, 1.0f);
    camera->SetFov(fov);
}

void EntityCam::ToggleUpLock()
{
    if (upLocked) {
        upLocked = false;
        return;
    }
    upLocked = true;
    axisX = Cross(axisZ, up);
    axisY = Cross(axisZ, axisX);
}

void EntityCam::Yaw(float angle)
{
    if (!upLocked)
        TurnY(angle);
    else
        Turn(up, angle);
}

EntityCam::EntityCam() : Xform(NULL)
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
    up.X = 0.0f;
    up.Y = 1.0f;
    up.Z = 0.0f;
    camera = NULL;
    parent = NULL;
    upLocked = true;
    fov = 120.0f;
}

EntityCam::EntityCam(ROCRender* render) : Xform(NULL)
{
    id = render->CreateCamera(camera, this);
    axisX.X = 1.0f;
    axisX.Y = 0.0f;
    axisX.Z = 0.0f;
    axisY.X = 0.0f;
    axisY.Y = 1.0f;
    axisY.Z = 0.0f;
    axisZ.X = 0.0f;
    axisZ.Y = 0.0f;
    axisZ.Z = 1.0f;
    up.X = 0.0f;
    up.Y = 1.0f;
    up.Z = 0.0f;
    parent = NULL;
    upLocked = true;
    fov = 120.0f;
}

void EntityCam::SetAxisX(Vec3 axis)
{
    if (axis.LengthSquared() > 0.0f) {
        axisX = axis;
        if (upLocked) {
            axisZ = Cross(up, axisX).Normalized();
            axisX = Cross(axisZ, up).Normalized();
            axisY = Cross(axisZ, axisX).Normalized();
        } else {
            axisY = Cross(axisZ, axisX).Normalized();
            axisZ = Cross(axisX, axisY).Normalized();
        }
    }
}

void EntityCam::SetAxisY(Vec3 axis)
{
    if (axis.LengthSquared() > 0.0f) {
        axisY = axis;
        if (upLocked) {
            axisX = Cross(axisY, up).Normalized();
            axisZ = Cross(axisX, axisY).Normalized();
        } else {
            axisX = Cross(axisY, axisZ).Normalized();
            axisZ = Cross(axisX, axisY).Normalized();
        }
    }
}

void EntityCam::SetAxisZ(Vec3 axis)
{
    if (axis.LengthSquared() > 0.0f) {
        axisZ = axis;
        if (upLocked) {
            axisX = Cross(axisZ, up).Normalized();
            axisY = Cross(axisZ, axisX).Normalized();
        } else {
            axisX = Cross(axisY, axisZ).Normalized();
            axisY = Cross(axisZ, axisX).Normalized();
        }
    }
}

void EntityCam::SetUp(Vec3 up)
{
    if (up.LengthSquared() > 0.0f) {
        this->up = up;
        if (upLocked) {
            axisX = Cross(axisZ, this->up).Normalized();
            axisY = Cross(axisZ, axisX).Normalized();
        }
    }
}
