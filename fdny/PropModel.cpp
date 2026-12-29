#include "PlayerRescue.h"
#include "Window.h"
#include "WorldTrace.h"

#define SOURCE_FILE "sharedents\\PropModelEnt.cpp"

enum { ACTOR_CHRISTMAS_TREE = 4 };

void PropModelEnt::Tick()
{
    if (!isLit) {
        isLit = true;
        if (data->actor == ACTOR_CHRISTMAS_TREE) {
            geActor* actor = model->actor->actor;
            Vec3 up(0, 1, 0);
            geActor_SetLightingOptions(actor, FALSE, &up, 128, 128, 128, 200, 200, 200, FALSE, 0, NULL, 0);
        }
    }
    ScriptActor::Tick();
}

bool PropModelEnt::IsShown()
{
    return model->visible;
}

bool PropModelEnt::Show()
{
    if (data->actor < 0)
        return false;
    model->SetVisible(true);
    return true;
}

bool PropModelEnt::Hide()
{
    if (data->actor < 0)
        return false;
    model->SetVisible(false);
    return true;
}

bool PropModelEnt::MakeValve()
{
    useMode = VALVE;
    return true;
}

bool PropModelEnt::SetTime(float time)
{
    if (data->actor < 0)
        return false;
    model->AdvanceMotionTime(time);
    return true;
}

PropModelEnt_Class::PropModelEnt_Class()
{
    key.Set("RCS_PropModel", 100);
}

void PropModelEnt::Touch(Entity* other)
{
    if (!IsShown())
        return;
    Bounds* bounds = other->GetBounds();
    if (!bounds)
        return;
    float reach = data->radius + bounds->radius;
    if ((bounds->center - position).LengthSquared() > reach * reach)
        return;
    ROCRender* render = game->GetRender();
    if (MightBeVisible(render, position))
        touching.Add(other->GetHandle());
}

bool PropModelEnt::SetScale(float x, float y, float z)
{
    if (data->actor < 0)
        return false;
    model->scale.Set(x, y, z);
    return true;
}

void PropModelEnt::PostSpawn()
{
    ScriptActor::Init(data->name, GetHandle());
    useMode = NOT_USABLE;
    if (data->actor >= 0) {
        ROCRender* render = game->GetRender();
        model->Init(render, 2, data->actor, false);
        model->scale.Set(1, 1, 1);
        model->parent = this;
        double turns = -data->rotation * (1.0 / 12);
        data->rotation = turns * 360.0 - 90.0;
        data->pitch *= -90.0f;
        model->RotateY(data->rotation);
        model->TurnX(data->pitch);
    }
    ADD_LEVEL_LINE(data->line1)
    ADD_LEVEL_LINE(data->line2)
    ADD_LEVEL_LINE(data->line3)
    ADD_LEVEL_LINE(data->line4)
    ADD_LEVEL_LINE(data->line5)
    ADD_LEVEL_LINE(data->line6)
    ADD_LEVEL_LINE(data->line7)
    ADD_LEVEL_LINE(data->line8)
    ADD_LEVEL_LINE(data->line9)
    ADD_LEVEL_LINE(data->line10)
    if (useMode == NOT_USABLE && HandlesMessage("use"))
        useMode = USABLE;
    region.radius = data->radius;
    region.center = position;
    isLit = false;
}

void PropModelEnt::OnQueueEmpty()
{
    if (!IsShown())
        return;
    events.Dispatch(this, touching);
    if (useMode != NOT_USABLE) {
        if (touching.GetNthEntered(0)) {
            if (!game->GetPlayer()->IsHoseDeployed())
                game->GetPlayer()->hud.ShowMissionText(3.5f, "Find a hose to attach to this valve!");
            Register();
        } else if (touching.GetNthLeft(0)) {
            UseTarget::Unregister();
        }
    }
    touching.CommitFrame();
    touching.ResetCurrent();
}

void PropModelEnt::OnUsed(int action)
{
    if (useMode == VALVE) {
        game->GetPlayer()->UseValve(this, action);
        if (action == USE_DISCONNECT_HOSE)
            return;
    }
    FireEvent("use");
}

bool PropModelEnt::SetMotion(String name)
{
    if (data->actor < 0)
        return false;
    model->SetMotionByName(name);
    return true;
}

int PropModelEnt::GetUseTarget(RegionRef& region)
{
    if (useMode == NOT_USABLE) {
        (GenErr(SOURCE_FILE, 140) << "TE_PropModel::useMode is invalid").Commit(LOG_MESSAGE);
        return USE_NOTHING;
    }
    region = &this->region;
    if (useMode == VALVE)
        return game->GetPlayer()->CanUseValve(this, region);
    return USE_OBJECT;
}

bool PropModelEnt::HandleVerb(ScriptCommand& command)
{
    if (ScriptTrigger::HandleVerb(command))
        return true;
    COMMAND("setscale")
        FLOAT_ARG(x, 0)
        FLOAT_ARG(y, 1)
        FLOAT_ARG(z, 2)
        SetScale(x, y, z);
    END_COMMAND
    COMMAND("show")
        Show();
    END_COMMAND
    COMMAND("hide")
        Hide();
    END_COMMAND
    COMMAND("makevalve")
        MakeValve();
    END_COMMAND
    COMMAND("settime")
        INT_ARG(time, 0)
        SetTime((float)time);
    END_COMMAND
    COMMAND("setmotion")
        INT_ARG(motion, 0)
        SetMotion(String(motion));
    END_COMMAND
    return false;
}

PropModelEnt::PropModelEnt(EntityCreateStruct* spawn) : ModelEntity(spawn), touching(MAX_TOUCHING)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    position = data->position;
    WantTouch(LAYER_PLAYER);
}

Entity* PropModelEnt_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new PropModelEnt(spawn);
    entity->RegisterHandle();
    return entity;
}
