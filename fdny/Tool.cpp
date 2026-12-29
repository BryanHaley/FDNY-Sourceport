#include "PlayerRescue.h"
#include "Tools.h"
#include "Window.h"

void Tool::PostTick()
{
    if (active)
        mover.Tick();
}

void Tool::SetActive(bool active)
{
    this->active = active;
    model.SetMotionEnabled(active);
    if (this->active)
        mover.Bind(&player->mover, true);
}

void Tool::InitModel(PlayerRescueEnt* player, int actor)
{
    this->player = player;
    if (actor >= 0)
        model.Init(game->render, 2, actor, true);
    mover.Bind(&this->player->mover, true);
    mover.SetDampedMode(0.006f, 0.009f, 0.006f);
    mover.SetSnapOnArrival(false);
    model.parent = &mover;
    cameraShift.Set(0.0f, 0.0f, 0.0f);
    cameraTurn.Set(0.0f, 0.0f, 0.0f);
    model.SetMotion(0);
    model.AdvanceMotionTime(0.0f);
    shown = true;
    Tool::SetActive(false);
}

Tool::~Tool()
{
}

Tool::Tool()
{
}
