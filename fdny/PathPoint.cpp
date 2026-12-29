#include "LevelObjects.h"

void PathPointEnt::Tick()
{
    ScriptActor::Tick();
}

void PathPointEnt::OnQueueEmpty()
{
    toucher = NULL;
    events.Dispatch(this, touching);
    touching.CommitFrame();
}

void PathPointEnt::Enter(EntityHandle entity)
{
    touching.Add(entity);
}

void PathPointEnt::Leave(EntityHandle entity)
{
    touching.Remove(entity);
}

PathPointEnt_Class::PathPointEnt_Class()
{
    key.Set("RCS_PathPoint", 100);
}

void PathPointEnt::PostSpawn()
{
    ScriptActor::Init(data->name, GetHandle());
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
}

PathPointEnt::PathPointEnt(EntityCreateStruct* spawn) : Entity(spawn), Xform(0), touching(MAX_TOUCHING)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    position = data->position;
    parent = NULL;
}

Entity* PathPointEnt_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new PathPointEnt(spawn);
    entity->RegisterHandle();
    return entity;
}
