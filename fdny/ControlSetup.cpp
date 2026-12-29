#include "Config.h"
#include "Controls.h"
#ifdef FDNY_MODERN
#include "../modern/platform.h"
#else
#include <windows.h>
#endif

float GameControls::GetAxis(int axis)
{
    return -(device.GetAxis(axis) * mouseSpeed);
}

void GameControls::Poll()
{
    device.Poll();
    actions.Update();
#ifndef FDNY_MODERN // there SDL holds the mouse
    SetCursorPos(200, 200);
#endif
}

DirectInputProvider::~DirectInputProvider()
{
    ReleaseDevices();
}

InputSource::InputSource()
{
}

float InputSource::GetAxis(int axis)
{
    return 0.0f;
}

double InputSource::GetAxisDelta(int axis)
{
    return 0.0;
}

InputSource::~InputSource()
{
}

DirectInputSource::DirectInputSource()
{
}

void DirectInputSource::Poll()
{
    PollMouse();
    PollKeyboard();
}

DirectInputSource::~DirectInputSource()
{
}

ActionMap::~ActionMap()
{
}

GameControls::GameControls(HWND window)
{
    device.BindRawActions(&actions);
    device.Open(window);

    actions.RegisterButton("DBG_TOGGLE_FRAMERATE", false);
    actions.RegisterButton("DBG_TOGGLE_RENDERSTATS", false);
    actions.RegisterButton("DBG_CLOSE_ALL_AREAS", false);
    actions.RegisterButton("DBG_SKIP_HOTSPOT", false);
    actions.RegisterButton("DBG_ACTIVATE_RESCUEBOT", false);
    actions.RegisterButton("DBG_TOGGLE_SPECT", false);
    actions.RegisterButton("DBG_WIN_LEVEL", false);
    actions.RegisterButton("DBG_CRASH_TEST", false);
    actions.RegisterButton("SELECT_AXE", false);
    actions.RegisterButton("SELECT_EXT", false);
    actions.RegisterButton("SELECT_HOSE", false);
    actions.RegisterButton("SELECT_GOGGLES", false);
    actions.RegisterAxis("STEER_YAW", false);
    actions.RegisterAxis("STEER_PITCH", false);
    actions.RegisterButton("MOVE_FORWARD", false);
    actions.RegisterButton("MOVE_BACKWARD", false);
    actions.RegisterButton("MOVE_LEFT", false);
    actions.RegisterButton("MOVE_RIGHT", false);
    actions.RegisterButton("ACTION", false);
    actions.RegisterButton("USE", false);
    actions.RegisterButton("JUMP", false);
    actions.RegisterButton("CROUCH", false);
    if (developerMode) {
        device.BindKey(&actions, "DBG_TOGGLE_RENDERSTATS", DIK_F2);
        device.BindKey(&actions, "DBG_TOGGLE_FRAMERATE", DIK_F3);
        device.BindKey(&actions, "DBG_CLOSE_ALL_AREAS", DIK_F4);
        device.BindKey(&actions, "DBG_SKIP_HOTSPOT", DIK_F6);
        device.BindKey(&actions, "DBG_ACTIVATE_RESCUEBOT", DIK_F6);
        device.BindKey(&actions, "DBG_TOGGLE_SPECT", DIK_F7);
        device.BindKey(&actions, "DBG_WIN_LEVEL", DIK_F8);
        device.BindKey(&actions, "DBG_CRASH_TEST", DIK_F11);
    }
    device.BindKey(&actions, "SELECT_AXE", DIK_1);
    device.BindKey(&actions, "SELECT_EXT", DIK_2);
    device.BindKey(&actions, "SELECT_GOGGLES", DIK_3);
    device.BindKey(&actions, "USE", DIK_LSHIFT);
    device.BindKey(&actions, "USE", DIK_RSHIFT);
    device.BindKey(&actions, "USE", DIK_SPACE);
    actions.Bind(this, INPUT_AXIS, "STEER_YAW", AXIS_MOUSE_X);
    actions.Bind(this, INPUT_AXIS, "STEER_PITCH", AXIS_MOUSE_Y);
    device.BindKey(&actions, "MOVE_FORWARD", DIK_UP);
    device.BindKey(&actions, "MOVE_BACKWARD", DIK_DOWN);
    device.BindKey(&actions, "MOVE_LEFT", DIK_LEFT);
    device.BindKey(&actions, "MOVE_RIGHT", DIK_RIGHT);
    device.BindKey(&actions, "MOVE_FORWARD", DIK_W);
    device.BindKey(&actions, "MOVE_BACKWARD", DIK_S);
    device.BindKey(&actions, "MOVE_LEFT", DIK_A);
    device.BindKey(&actions, "MOVE_RIGHT", DIK_D);
    device.BindKey(&actions, "CROUCH", DIK_C);
    device.BindKey(&actions, "CROUCH", DIK_LCONTROL);
    device.BindKey(&actions, "CROUCH", DIK_RCONTROL);
    device.BindButton(&actions, "ACTION", INPUT_MOUSE_LEFT);
    device.BindButton(&actions, "JUMP", INPUT_MOUSE_RIGHT);
}
