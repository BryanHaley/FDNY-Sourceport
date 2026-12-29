#include "Controls.h"
#include <iostream.h>
#include <windows.h>
#ifdef FDNY_MODERN
#include "../modern/game_window.h"
#endif

#define SOURCE_FILE "main\\IO\\DirectInputProvider.cpp"

const int MAX_EVENTS = 1024;

void KeyState::LetGo()
{
    if (pressed) {
        changed = true;
        pressed = false;
    }
}

bool KeyState::IsDown()
{
    return down;
}

KeyState::KeyState()
{
    down = false;
    pressed = false;
    changed = false;
}

KeyState* DirectInputProvider::GetKey(unsigned char key)
{
    return &keys[key];
}

InputBinding::~InputBinding()
{
    if (source) {
        source->item->Release(this);
        source = NULL;
    }
}

void InputSource::BindAxis(ActionMap* actions, const String& name, int axis)
{
    actions->Bind(this, INPUT_AXIS, name, axis);
}

void InputSource::BindButton(ActionMap* actions, const String& name, int input)
{
    actions->Bind(this, INPUT_BUTTON, name, input);
}

bool DirectInputSource::IsDown(int input)
{
    if (input > 0 && input < INPUT_KEYS) {
        if (typing)
            return false;
        return keys[(unsigned char)input].down;
    }
    switch (input) {
    case INPUT_ANY_KEY:
        if (typing)
            return false;
        return anyKey;
    case INPUT_ANY_MOUSE_BUTTON:
        return leftButton.down || rightButton.down;
    case INPUT_MOUSE_LEFT:
        return leftButton.down;
    case INPUT_MOUSE_RIGHT:
        return rightButton.down;
    }
    return false;
}

bool DirectInputSource::WasPressed(int input)
{
    if (input > 0 && input < INPUT_KEYS) {
        if (typing)
            return false;
        return keys[(unsigned char)input].WasPressed();
    }
    switch (input) {
    case INPUT_ANY_KEY:
        if (typing)
            return false;
        return anyKey;
    case INPUT_ANY_MOUSE_BUTTON:
        return leftButton.WasPressed() || rightButton.WasPressed();
    case INPUT_MOUSE_LEFT:
        return leftButton.WasPressed();
    case INPUT_MOUSE_RIGHT:
        return rightButton.WasPressed();
    }
    return false;
}

bool DirectInputSource::WasReleased(int input)
{
    if (typing)
        return false;
    if (input > 0 && input < INPUT_KEYS)
        return keys[(unsigned char)input].WasReleased();
    switch (input) {
    case INPUT_ANY_KEY:
        return anyKey;
    case INPUT_ANY_MOUSE_BUTTON:
        return leftButton.WasReleased() || rightButton.WasReleased();
    case INPUT_MOUSE_LEFT:
        return leftButton.WasReleased();
    case INPUT_MOUSE_RIGHT:
        return rightButton.WasReleased();
    }
    return false;
}

float DirectInputSource::GetAxis(int axis)
{
    switch (axis) {
    case AXIS_MOUSE_X:
        return mouseX;
    case AXIS_MOUSE_Y:
        return mouseY;
    }
    return 0.0f;
}

void DirectInputProvider::ReleaseDevices()
{
    if (mouse)
        mouse->Unacquire();
    if (keyboard)
        keyboard->Unacquire();
    mouse.Release();
    keyboard.Release();
    directInput.Release();
}

static void CheckResult(HRESULT result, const char* what, const char* file, int line)
{
    if (result >= 0)
        return;
    if (what)
        (GenErr(file, line) << "DirectX failure: \"" << what << "\" (" << result << ")").Commit(LOG_ERROR);
    else
        (GenErr(file, line) << "DirectX error #" << result).Commit(LOG_ERROR);
}

DirectInputProvider::DirectInputProvider()
{
    mouseX = 0;
    mouseY = 0;
    anyKey = false;
}

void DirectInputProvider::Init(HWND window)
{
    const DWORD level = DISCL_NONEXCLUSIVE | DISCL_BACKGROUND;
    CheckResult(DirectInput8Create(GetModuleHandle(NULL), DIRECTINPUT_VERSION, IID_IDirectInput8, (void**)&directInput, NULL),
        NULL, SOURCE_FILE, 46);

    CheckResult(directInput->CreateDevice(GUID_SysMouse, &mouse, NULL), NULL, SOURCE_FILE, 53);
    CheckResult(mouse->SetDataFormat(&c_dfDIMouse), NULL, SOURCE_FILE, 54);
    CheckResult(mouse->SetCooperativeLevel(window, level), NULL, SOURCE_FILE, 56);
    DIPROPDWORD events;
    memset(&events, 0, sizeof(events));
    events.diph.dwSize = sizeof(events);
    events.diph.dwHeaderSize = sizeof(events.diph);
    events.diph.dwObj = 0;
    events.diph.dwHow = DIPH_DEVICE;
    events.dwData = MAX_EVENTS;
    CheckResult(mouse->SetProperty(DIPROP_BUFFERSIZE, &events.diph), NULL, SOURCE_FILE, 67);
    CheckResult(mouse->Acquire(), NULL, SOURCE_FILE, 68);

    CheckResult(directInput->CreateDevice(GUID_SysKeyboard, &keyboard, NULL), NULL, SOURCE_FILE, 71);
    CheckResult(keyboard->SetDataFormat(&c_dfDIKeyboard), NULL, SOURCE_FILE, 72);
    CheckResult(keyboard->SetCooperativeLevel(window, level), NULL, SOURCE_FILE, 74);
    memset(&events, 0, sizeof(events));
    events.diph.dwSize = sizeof(events);
    events.diph.dwHeaderSize = sizeof(events.diph);
    events.diph.dwObj = 0;
    events.diph.dwHow = DIPH_DEVICE;
    events.dwData = MAX_EVENTS;
    CheckResult(keyboard->SetProperty(DIPROP_BUFFERSIZE, &events.diph), NULL, SOURCE_FILE, 84);
    CheckResult(keyboard->Acquire(), NULL, SOURCE_FILE, 85);
}

void DirectInputProvider::PollMouse()
{
    mouseX = 0;
    mouseY = 0;
#ifdef FDNY_MODERN
    if (IsAnotherProgramInFront()) {
        mouse->Unacquire();
        leftButton.LetGo();
        rightButton.LetGo();
        return;
    }
#endif
    CheckResult(mouse->Acquire(), NULL, SOURCE_FILE, 104);

    DIDEVICEOBJECTDATA events[MAX_EVENTS];
    DWORD count = MAX_EVENTS;
    leftButton.changed = false;
    rightButton.changed = false;
    if (mouse->GetDeviceData(sizeof(events[0]), events, &count, 0) != DI_OK || count >= MAX_EVENTS) {
        (GenErr(SOURCE_FILE, 135) << "Lost sync with mouse").Commit(LOG_MESSAGE);
        leftButton.LetGo();
        rightButton.LetGo();
        return;
    }
    for (int i = 0; i < (int)count; i++) {
        switch (events[i].dwOfs) {
        case DIMOFS_BUTTON0:
            leftButton.pressed = (events[i].dwData & 0x80) ? true : false;
            leftButton.changed = true;
            break;
        case DIMOFS_BUTTON1:
            rightButton.pressed = (events[i].dwData & 0x80) ? true : false;
            rightButton.changed = true;
            break;
        case DIMOFS_X:
            mouseX += events[i].dwData;
            break;
        case DIMOFS_Y:
            mouseY += events[i].dwData;
            break;
        }
    }
    leftButton.Update();
    rightButton.Update();
}

void DirectInputProvider::PollKeyboard()
{
#ifdef FDNY_MODERN
    if (IsAnotherProgramInFront()) {
        keyboard->Unacquire();
        for (int key = 0; key < INPUT_KEYS; key++)
            keys[key].LetGo();
        anyKey = false;
        return;
    }
#endif
    CheckResult(keyboard->Acquire(), NULL, SOURCE_FILE, 153);

    DIDEVICEOBJECTDATA events[MAX_EVENTS];
    DWORD count = MAX_EVENTS;
    int i;
    for (i = 0; i < INPUT_KEYS; i++)
        keys[i].changed = false;
    if (keyboard->GetDeviceData(sizeof(events[0]), events, &count, 0) != DI_OK || count >= MAX_EVENTS) {
        (GenErr(SOURCE_FILE, 174) << "Lost sync with keyboard").Commit(LOG_MESSAGE);
        for (i = 0; i < INPUT_KEYS; i++)
            keys[i].LetGo();
        anyKey = false;
        return;
    }
    for (i = 0; i < (int)count; i++) {
        int key = events[i].dwOfs;
        if (key >= 0 && key <= 255) {
            keys[key].changed = true;
            keys[key].pressed = (events[i].dwData & 0x80) ? true : false;
        }
    }
    anyKey = false;
    for (i = 0; i < INPUT_KEYS; i++)
        keys[i].Update();
}

void DirectInputSource::BindRawActions(ActionMap* actions)
{
    BindAxis(actions, "MOUSE_X", AXIS_MOUSE_X);
    BindAxis(actions, "MOUSE_Y", AXIS_MOUSE_Y);
    BindAxis(actions, "MOUSE_WHEEL", AXIS_MOUSE_WHEEL);
    BindButton(actions, "MOUSE_LB", INPUT_MOUSE_LEFT);
    BindButton(actions, "MOUSE_MB", INPUT_MOUSE_MIDDLE);
    BindButton(actions, "MOUSE_RB", INPUT_MOUSE_RIGHT);
    BindButton(actions, "ANY_KEY", INPUT_ANY_KEY);
    BindButton(actions, "ANY_MOUSE_BUTTON", INPUT_ANY_MOUSE_BUTTON);
}
