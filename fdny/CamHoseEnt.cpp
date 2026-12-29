#include "CamHoseEnt.h"
#include "Window.h"

CamHoseEnt_Class::CamHoseEnt_Class()
{
    key.Set("RCS_CamHose", 100);
}

CamHoseEnt::~CamHoseEnt()
{
}

CamHoseEnt::CamHoseEnt(EntityCreateStruct* spawn) : WorldCamera(spawn)
{
    spawn->GetSpawnId((void*&)this->spawn);
    position = Vec3(0.0f, 0.0f, 0.0f);
    layer = LAYER_CAMERA;
}

void CamHoseEnt::PostSpawn()
{
    int width, height;
    mainWindow->GetSize(&width, &height);
    SetViewRect(0, 0, width - 1, height - 1);
    fov = 120.0f;
    parent = &mount;
    mount.ResetAxes();
    mount.position.Set(0.0f, 0.0f, 0.0f);
    target = FindEntity(spawn->target)->GetTransform();
    this->height = 100.0f;
    distance = 200.0f;
}

void CamHoseEnt::Tick()
{
    // Behind the fire engine, as seen from what is looked at, and above
    Vec3& from = target->position;
    Vec3 look(*spawn->lookAt - from);
    goal = from + distance * (-1.0f / look.Length()) * look;
    goal.Y += height;

    Vec3 way(goal - mount.position);
    Vec3 direction(goal - mount.position);
    float length = direction.Length();
    if (length >= 1e-7) {
        direction /= length;
        mount.position += direction * way.Length();
    }
    mount.SetAxisY(Vec3(0.0f, 1.0f, 0.0f));
    Vec3 ahead(*spawn->lookAt - mount.position);
    ahead /= ahead.Length();
    mount.SetAxisZ(-ahead);

    Xform listener;
    listener = XformToWorld(*this);
    game->sound->UpdateListener(listener);
    UpdateFog();
    UpdateShake();
}

Entity* CamHoseEnt_Class::Create(EntityCreateStruct* spawn)
{
    CamHoseEnt* camera = new CamHoseEnt(spawn);
    camera->RegisterHandle();
    return camera;
}
