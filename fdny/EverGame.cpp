#include "ScreenMetrics.h"
#include "Window.h"

void EverGame::RunFrame()
{
    session->RunFrame();
}

void EverGame::HandleKeyDown(int flags, int key)
{
    session->OnKey(key, true);
}

void EverGame::HandleKeyUp(int flags, int key)
{
    session->OnKey(key, false);
}

EverGame::EverGame()
{
}

EverGame::~EverGame()
{
    session->FlushAndSaveProfiles();
    delete session;
}

void EverGame::OnOpen()
{
    ROCRender* render = game->GetRender();
    screenViewport.InitFromDriverMode(render);
    session = new GameSession;
    session->Init();
}
