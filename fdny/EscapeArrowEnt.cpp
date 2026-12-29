#include "Fire.h"
#include "Window.h"
#include <math.h>

void EscapeArrowEnt::SetMoving(bool moving)
{
    this->moving = moving;
    model->SetMotionEnabled(moving);
}

EscapeArrowEnt_Class::EscapeArrowEnt_Class()
{
    key.Set("RCS_EscapeArrow", 100);
}

void EscapeArrowEnt::Tick()
{
    if (needsLight) {
        geVec3d up = {0.0f, 1.0f, 0.0f};
        geActor_SetLightingOptions(model->actor->actor, GE_FALSE, &up, 0.0f, 0.0f, 0.0f, 255.0f, 255.0f, 255.0f, GE_FALSE,
            0, NULL, GE_FALSE);
        needsLight = false;
        SetMoving(false);
    }
    ScriptActor::Tick();
}

void EscapeArrowEnt::OnQueueEmpty()
{
    if (!moving)
        return;
    float swing = cos(0.006283185307179587 * gameClock.time);
    if (swing < 0.0f)
        swing *= -1.0f;
    model->position = spawn->position + model->GetAxisX() * (swing * 20.0f);
}

void EscapeArrowEnt::PlaceModel()
{
    model->ResetAxes();
    model->scale.Set(0.2f, 0.2f, 0.2f);
    model->RotateX(90.0f);
    model->RotateZ(180.0f);
    model->RotateY(180.0f);
    spawn->hour = (-spawn->hour / 12.0) * 360.0 - 90.0;
    spawn->pitch *= -90.0f;
    model->RotateY(spawn->hour);
    model->TurnY(spawn->pitch);
    model->position = spawn->position;
}

bool EscapeArrowEnt::SetRotation(float hour)
{
    spawn->hour = hour;
    PlaceModel();
    return true;
}

bool EscapeArrowEnt::SetPitch(float pitch)
{
    spawn->pitch = pitch;
    PlaceModel();
    return true;
}

bool EscapeArrowEnt::HandleVerb(ScriptCommand& command)
{
    COMMAND("setrot")
        FLOAT_ARG(hour, 0)
        SetRotation(hour);
    END_COMMAND
    COMMAND("setpitch")
        FLOAT_ARG(pitch, 0)
        SetPitch(pitch);
    END_COMMAND
    return false;
}

void EscapeArrowEnt::PostSpawn()
{
    Init(spawn->name, GetHandle());
    model->Init(game->render, 2, 10, false);
    PlaceModel();
    needsLight = true;
}

EscapeArrowEnt::~EscapeArrowEnt()
{
}

EscapeArrowEnt::EscapeArrowEnt(EntityCreateStruct* spawn) : ModelEntity(spawn)
{
    spawn->ValidateUserData((void*&)this->spawn, sizeof(EscapeArrowSpawn));
    layer = LAYER_MODEL;
}

Entity* EscapeArrowEnt_Class::Create(EntityCreateStruct* spawn)
{
    EscapeArrowEnt* arrow = new EscapeArrowEnt(spawn);
    arrow->RegisterHandle();
    return arrow;
}
