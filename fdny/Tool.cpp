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
    model.SetVisible(active);
    if (this->active)
        mover.Bind(&player->mover, true);
}

void Tool::InitModel(PlayerRescueEnt* player, int actor)
{
    this->player = player;
    if (actor >= 0)
        model.Init(game->GetRender(), 2, actor, true);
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

// How deep calls are written in place, as in the original
#pragma inline_depth(1)
int PlayerRescueEnt::ToolNameToIndex(const String& name)
{
    if (name == "axe")
        return TOOL_AXE;
    if (name == "extinguisher")
        return TOOL_EXTINGUISHER;
    return name == "goggles" ? TOOL_GOGGLES : TOOL_NONE;
}

bool PlayerRescueEnt::Equip(String name)
{
    int i = ToolNameToIndex(name);
    if (i == TOOL_NONE)
        return false;
    if (tools[i]) {
        // Only of the axe the player can have two
        if (i != TOOL_AXE)
            return false;
        static_cast<Tool_Axe*>(tools[TOOL_AXE])->SetTwoAxes(true);
        return true;
    }
    Tool* tool;
    if (i == TOOL_AXE)
        tool = new Tool_Axe;
    else if (i == TOOL_EXTINGUISHER)
        tool = new Tool_Extinguisher;
    else if (i == TOOL_GOGGLES)
        tool = new Tool_Goggles;
    else
        return false;
    tool->Init(this);
    tools[i] = tool;
    SetActiveTool(i, false);
    hud.OnEvent(6, i);
    grabSound.Play(PLAY_ONCE);
    return true;
}

bool PlayerRescueEnt::Select(String name)
{
    int i = ToolNameToIndex(name);
    if (i == TOOL_NONE)
        return false;
    if (tools[i])
        SetActiveTool(i, false);
    return true;
}

bool PlayerRescueEnt::ToolCommand(String tool, String command)
{
    int i = ToolNameToIndex(tool);
    if (i == TOOL_NONE || !tools[i])
        return false;
    tools[i]->ExecCommand(command, NULL);
    return true;
}
