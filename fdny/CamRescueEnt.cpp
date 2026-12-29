#include "PlayerRescue.h"
#include "Window.h"

#define SOURCE_FILE "rescue\\CamRescueEnt.cpp"

void CamRescueEnt::Tick()
{
    UpdateShake();
    UpdateFog();
}

CamRescueEnt_Class::CamRescueEnt_Class()
{
    key.Set("RCS_CamRescue", 100);
}

CamRescueEnt::~CamRescueEnt()
{
}

CamRescueEnt::CamRescueEnt(EntityCreateStruct* spawn) : WorldCamera(spawn)
{
    spawn->GetSpawnId(this->spawn);
    position = Vec3(0.0f, 0.0f, 0.0f);
    layer = LAYER_CAMERA;
}

Entity* CamRescueEnt_Class::Create(EntityCreateStruct* spawn)
{
    CamRescueEnt* camera = new CamRescueEnt(spawn);
    camera->RegisterHandle();
    return camera;
}

void CamRescueEnt::PostSpawn()
{
    int width, height;
    mainWindow->GetSize(&width, &height);
    SetViewRect(0, 0, width - 1, height - 1);
    LockUp();
    fov = 110.0f;
    EntityListIter all;
    player = NULL;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer == LAYER_PLAYER) {
            player = (PlayerRescueEnt*)entity;
            break;
        }
    }
    if (!player)
        ReportError(ERROR_FATAL, "Player entity not found", SOURCE_FILE, 57);
    parent = &player->mover;
    Yaw(180.0f);
}
