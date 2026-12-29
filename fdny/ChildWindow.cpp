#include "Window.h"

RootWindow::RootWindow() : ChildWindow(NULL)
{
}

void RootWindow::Run()
{
    if (active)
        return;
    active = true;
    mainWindow->SetGame(this);
    OnOpen();
}

int RootWindow::RunModal()
{
    if (!active) {
        active = true;
        OnOpen();
        while (active)
            mainWindow->PumpOneFrame();
        OnClose();
    }
    return result;
}

void RootWindow::RenderFrame()
{
    children.Rewind();
    while (GameWindow* child = children.Next())
        child->Render();
}

void ChildWindow::Run()
{
    if (active)
        return;
    active = true;
    parent->AddChild(this);
    OnOpen();
}

void ChildWindow::AddChild(GameWindow* child)
{
    children.Append(child, true);
}

void ChildWindow::HandleLeave(int x, int y)
{
    if (flags & WANTS_LEAVE)
        OnMouseLeave(x - (int)position.X, y - (int)position.Y);
    if (focus)
        focus->HandleLeave(x - (int)position.X, y - (int)position.Y);
}

void ChildWindow::RunState()
{
    if (state == STATE_OPENING)
        OnOpening(stateFrame);
    if (state == STATE_CLOSING)
        OnClosing(stateFrame);
    stateFrame++;
}

void ChildWindow::OnQuit()
{
    RequestClose();
}

void ChildWindow::RequestClose()
{
    closeRequested = true;
}

int ChildWindow::RunModal()
{
    if (!active) {
        active = true;
        parent->AddChild(this);
        OnOpen();
        while (active)
            mainWindow->PumpOneFrame();
    }
    return result;
}

void ChildWindow::HandleMove(int x, int y, int action, int button, int moveX, int moveY)
{
    x -= (int)position.X;
    y -= (int)position.Y;
    if (action != MOUSE_DOWN || focus) {
        if (focus) {
            if (!focus->Contains(x, y)) {
                focus->HandleLeave(x, y);
                if (action == MOUSE_DOWN)
                    focus->HandleMove(x, y, MOUSE_DOWN, button, moveX, moveY);
                else
                    focus = NULL;
            } else {
                focus->HandleMove(x, y, action, button, moveX, moveY);
            }
        }
        if (!focus) {
            children.Rewind();
            for (;;) {
                focus = children.Next();
                if (!focus) {
                    focus = NULL;
                    break;
                }
                if (focus->Contains(x, y)) {
                    if (flags & WANTS_MOVE)
                        OnMouseMove(x, y, moveX, moveY);
                    focus->HandleMove(x, y, action, button, moveX, moveY);
                    if (!sharesMouse)
                        return;
                    break;
                }
            }
        }
    }
    if (flags & WANTS_MOVE)
        OnMouseMove(x, y, moveX, moveY);
}

void ChildWindow::HandleButton(int x, int y, int action, int button)
{
    x -= (int)position.X;
    y -= (int)position.Y;
    if (action == MOUSE_UP && focus) {
        focus->HandleButton(x, y, MOUSE_UP, button);
    } else {
        children.Rewind();
        while (GameWindow* child = children.Next()) {
            focus = child;
            if (focus->Contains(x, y)) {
                focus->HandleButton(x, y, action, button);
                if (sharesMouse && flags & WANTS_CLICK)
                    OnPress(x, y, action, button);
                return;
            }
        }
        focus = NULL;
    }
    if (flags & WANTS_PRESS && action == MOUSE_DOWN)
        OnPress(x, y, MOUSE_DOWN, button);
    if (flags & WANTS_CLICK && action == MOUSE_DOWN && button == BUTTON_LEFT)
        OnClick(x, y);
    if (flags & WANTS_RELEASE && action == MOUSE_UP)
        OnRelease(x, y, MOUSE_UP, button);
}

void ChildWindow::Update()
{
    children.Rewind();
    while (GameWindow* child = children.Next()) {
        if (child->active)
            child->Update();
        if (child->closeRequested) {
            child->OnClose();
            child->closeRequested = false;
            child->active = false;
            children.RemoveCurrent();
        }
    }
    RunFrame();
}

ChildWindow::ChildWindow(GameWindow* parent)
{
    this->parent = parent;
    sharesMouse = false;
    AddFlags(WANTS_ALL);
    focus = NULL;
}

ChildWindow::~ChildWindow()
{
}
