#include "Window.h"

bool GameWindow::Contains(int x, int y)
{
    if (!active)
        return false;
    if (x >= position.X && x <= width + position.X && y >= position.Y && y <= height + position.Y)
        return true;
    return false;
}

void GameWindow::AddFlags(int flags)
{
    this->flags |= flags;
}

void GameWindow::RemoveFlags(int flags)
{
    if (this->flags & flags)
        this->flags ^= flags;
}

void GameWindow::SetState(int state)
{
    this->state = state;
    stateFrame = 0;
}

GameWindow::GameWindow() : Xform(NULL)
{
    active = false;
    closeRequested = false;
}
