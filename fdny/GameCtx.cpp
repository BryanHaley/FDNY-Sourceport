#include "Session.h"

GameCtx* game;

GameCtx::GameCtx()
{
    game = this;
    controls = NULL;
    render = NULL;
    sound = NULL;
    handles = NULL;
    classes = NULL;
    deletions = NULL;
    spawns = NULL;
    unused3[0] = 0;
    unused3[1] = 0;
    unused5 = false;
}

GameCtx::~GameCtx()
{
    game = NULL;
}

ActionMap* GameCtx::GetControls()
{
    return &controls->actions;
}

void GameCtx::Register(Entity* entity)
{
    session->Register(entity);
}
