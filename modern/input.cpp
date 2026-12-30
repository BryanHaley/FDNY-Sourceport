#include "input.h"
#include "platform.h"
#include "tas/tas.h"
#include "../fdny/Controls.h"
#include <SDL3/SDL.h>
#include <cmath>

// Where keys are, as DirectInput numbers them, and what Windows calls them
static const struct {
    SDL_Scancode scancode;
    unsigned char place;
    unsigned char key;
} keyTable[] = {
    {SDL_SCANCODE_ESCAPE, 0x01, VK_ESCAPE}, {SDL_SCANCODE_1, 0x02, '1'}, {SDL_SCANCODE_2, 0x03, '2'}, {SDL_SCANCODE_3, 0x04, '3'},
    {SDL_SCANCODE_4, 0x05, '4'}, {SDL_SCANCODE_5, 0x06, '5'}, {SDL_SCANCODE_6, 0x07, '6'}, {SDL_SCANCODE_7, 0x08, '7'},
    {SDL_SCANCODE_8, 0x09, '8'}, {SDL_SCANCODE_9, 0x0a, '9'}, {SDL_SCANCODE_0, 0x0b, '0'}, {SDL_SCANCODE_MINUS, 0x0c, 0xbd},
    {SDL_SCANCODE_EQUALS, 0x0d, 0xbb}, {SDL_SCANCODE_BACKSPACE, 0x0e, VK_BACK}, {SDL_SCANCODE_TAB, 0x0f, VK_TAB},
    {SDL_SCANCODE_Q, 0x10, 'Q'}, {SDL_SCANCODE_W, 0x11, 'W'}, {SDL_SCANCODE_E, 0x12, 'E'}, {SDL_SCANCODE_R, 0x13, 'R'},
    {SDL_SCANCODE_T, 0x14, 'T'}, {SDL_SCANCODE_Y, 0x15, 'Y'}, {SDL_SCANCODE_U, 0x16, 'U'}, {SDL_SCANCODE_I, 0x17, 'I'},
    {SDL_SCANCODE_O, 0x18, 'O'}, {SDL_SCANCODE_P, 0x19, 'P'}, {SDL_SCANCODE_LEFTBRACKET, 0x1a, 0xdb},
    {SDL_SCANCODE_RIGHTBRACKET, 0x1b, 0xdd}, {SDL_SCANCODE_RETURN, 0x1c, VK_RETURN}, {SDL_SCANCODE_LCTRL, 0x1d, VK_CONTROL},
    {SDL_SCANCODE_A, 0x1e, 'A'}, {SDL_SCANCODE_S, 0x1f, 'S'}, {SDL_SCANCODE_D, 0x20, 'D'}, {SDL_SCANCODE_F, 0x21, 'F'},
    {SDL_SCANCODE_G, 0x22, 'G'}, {SDL_SCANCODE_H, 0x23, 'H'}, {SDL_SCANCODE_J, 0x24, 'J'}, {SDL_SCANCODE_K, 0x25, 'K'},
    {SDL_SCANCODE_L, 0x26, 'L'}, {SDL_SCANCODE_SEMICOLON, 0x27, 0xba}, {SDL_SCANCODE_APOSTROPHE, 0x28, 0xde},
    {SDL_SCANCODE_GRAVE, 0x29, 0xc0}, {SDL_SCANCODE_LSHIFT, 0x2a, VK_SHIFT}, {SDL_SCANCODE_BACKSLASH, 0x2b, 0xdc},
    {SDL_SCANCODE_Z, 0x2c, 'Z'}, {SDL_SCANCODE_X, 0x2d, 'X'}, {SDL_SCANCODE_C, 0x2e, 'C'}, {SDL_SCANCODE_V, 0x2f, 'V'},
    {SDL_SCANCODE_B, 0x30, 'B'}, {SDL_SCANCODE_N, 0x31, 'N'}, {SDL_SCANCODE_M, 0x32, 'M'}, {SDL_SCANCODE_COMMA, 0x33, 0xbc},
    {SDL_SCANCODE_PERIOD, 0x34, 0xbe}, {SDL_SCANCODE_SLASH, 0x35, 0xbf}, {SDL_SCANCODE_RSHIFT, 0x36, VK_SHIFT},
    {SDL_SCANCODE_KP_MULTIPLY, 0x37, VK_MULTIPLY}, {SDL_SCANCODE_LALT, 0x38, VK_MENU}, {SDL_SCANCODE_SPACE, 0x39, VK_SPACE},
    {SDL_SCANCODE_CAPSLOCK, 0x3a, VK_CAPITAL}, {SDL_SCANCODE_F1, 0x3b, 0x70}, {SDL_SCANCODE_F2, 0x3c, 0x71},
    {SDL_SCANCODE_F3, 0x3d, 0x72}, {SDL_SCANCODE_F4, 0x3e, 0x73}, {SDL_SCANCODE_F5, 0x3f, 0x74}, {SDL_SCANCODE_F6, 0x40, 0x75},
    {SDL_SCANCODE_F7, 0x41, 0x76}, {SDL_SCANCODE_F8, 0x42, 0x77}, {SDL_SCANCODE_F9, 0x43, 0x78}, {SDL_SCANCODE_F10, 0x44, 0x79},
    {SDL_SCANCODE_NUMLOCKCLEAR, 0x45, 0x90}, {SDL_SCANCODE_SCROLLLOCK, 0x46, 0x91}, {SDL_SCANCODE_KP_7, 0x47, 0x67},
    {SDL_SCANCODE_KP_8, 0x48, 0x68}, {SDL_SCANCODE_KP_9, 0x49, 0x69}, {SDL_SCANCODE_KP_MINUS, 0x4a, VK_SUBTRACT},
    {SDL_SCANCODE_KP_4, 0x4b, 0x64}, {SDL_SCANCODE_KP_5, 0x4c, 0x65}, {SDL_SCANCODE_KP_6, 0x4d, 0x66},
    {SDL_SCANCODE_KP_PLUS, 0x4e, VK_ADD}, {SDL_SCANCODE_KP_1, 0x4f, 0x61}, {SDL_SCANCODE_KP_2, 0x50, 0x62},
    {SDL_SCANCODE_KP_3, 0x51, 0x63}, {SDL_SCANCODE_KP_0, 0x52, 0x60}, {SDL_SCANCODE_KP_PERIOD, 0x53, VK_DECIMAL},
    {SDL_SCANCODE_NONUSBACKSLASH, 0x56, 0xe2}, {SDL_SCANCODE_F11, 0x57, 0x7a}, {SDL_SCANCODE_F12, 0x58, 0x7b},
    {SDL_SCANCODE_KP_ENTER, 0x9c, VK_RETURN}, {SDL_SCANCODE_RCTRL, 0x9d, VK_CONTROL}, {SDL_SCANCODE_KP_DIVIDE, 0xb5, VK_DIVIDE},
    {SDL_SCANCODE_PRINTSCREEN, 0xb7, 0x2c}, {SDL_SCANCODE_RALT, 0xb8, VK_MENU}, {SDL_SCANCODE_PAUSE, 0xc5, VK_PAUSE},
    {SDL_SCANCODE_HOME, 0xc7, VK_HOME}, {SDL_SCANCODE_UP, 0xc8, VK_UP}, {SDL_SCANCODE_PAGEUP, 0xc9, VK_PRIOR},
    {SDL_SCANCODE_LEFT, 0xcb, VK_LEFT}, {SDL_SCANCODE_RIGHT, 0xcd, VK_RIGHT}, {SDL_SCANCODE_END, 0xcf, VK_END},
    {SDL_SCANCODE_DOWN, 0xd0, VK_DOWN}, {SDL_SCANCODE_PAGEDOWN, 0xd1, VK_NEXT}, {SDL_SCANCODE_INSERT, 0xd2, VK_INSERT},
    {SDL_SCANCODE_DELETE, 0xd3, VK_DELETE},
};

static std::vector<devices::DeviceEvent> events, taken;
static double restX, restY; // of the mouse's way, less than a step
static bool keysDown[256], buttonsDown[2];

// The game takes each change for the opposite of what was before
static void Change(devices::DeviceEvent::Kind kind, int code, bool down)
{
    bool& before = kind == devices::DeviceEvent::KeyChange ? keysDown[code] : buttonsDown[code];
    if (before != down)
        events.push_back({kind, code, down});
    before = down;
}

void devices::OnEvent(const SDL_Event& event)
{
    switch (event.type) {
    case SDL_EVENT_KEY_DOWN:
    case SDL_EVENT_KEY_UP:
        for (auto& key : keyTable) {
            if (key.scancode == event.key.scancode)
                Change(DeviceEvent::KeyChange, key.place, event.key.down);
        }
        break;
    case SDL_EVENT_MOUSE_BUTTON_DOWN:
    case SDL_EVENT_MOUSE_BUTTON_UP:
        if (event.button.button == SDL_BUTTON_LEFT || event.button.button == SDL_BUTTON_RIGHT)
            Change(DeviceEvent::ButtonChange, event.button.button == SDL_BUTTON_RIGHT, event.button.down);
        break;
    case SDL_EVENT_MOUSE_MOTION: {
        restX += event.motion.xrel;
        restY += event.motion.yrel;
        int x = (int)restX, y = (int)restY;
        restX -= x;
        restY -= y;
        if (x || y)
            events.push_back({DeviceEvent::Move, 0, x, y});
        break;
    }
    }
}

const std::vector<devices::DeviceEvent>& devices::TakeEvents()
{
    taken.clear();
    taken.swap(events);
    return taken;
}

void devices::Clear()
{
    restX = restY = 0;
    for (int key = 0; key < 256; key++)
        Change(DeviceEvent::KeyChange, key, false);
    Change(DeviceEvent::ButtonChange, 0, false);
    Change(DeviceEvent::ButtonChange, 1, false);
}

int devices::GetKey(const SDL_Event& event)
{
    // Letters and digits are where the player's keyboard has them
    SDL_Keycode code = event.key.key;
    if (code >= SDLK_A && code <= SDLK_Z)
        return code - SDLK_A + 'A';
    if (code >= SDLK_0 && code <= SDLK_9)
        return code;
    for (auto& key : keyTable) {
        if (key.scancode == event.key.scancode)
            return key.key;
    }
    // A program or keyboard that changes keys may only get the key right
    if (code >= SDLK_F1 && code <= SDLK_F12)
        return code - SDLK_F1 + VK_F1;
    return 0;
}

bool devices::IsDown(int wanted)
{
    const bool* down = SDL_GetKeyboardState(NULL);
    if (wanted == VK_LCONTROL)
        return down[SDL_SCANCODE_LCTRL];
    if (wanted == VK_RCONTROL)
        return down[SDL_SCANCODE_RCTRL];
    for (auto& key : keyTable) {
        if (key.key == wanted && down[key.scancode])
            return true;
    }
    return false;
}

// The game's devices

void DirectInputProvider::Init(HWND window)
{
}

void DirectInputProvider::ReleaseDevices()
{
}

// Both devices take part in the same events: those of the player, or what a session has the player do
static std::vector<devices::DeviceEvent> stepEvents;

void DirectInputProvider::PollMouse()
{
    stepEvents = tas::ReplacesDevices() ? tas::GetDeviceEvents() : devices::TakeEvents();
    mouseX = 0;
    mouseY = 0;
    leftButton.changed = false;
    rightButton.changed = false;
    for (const devices::DeviceEvent& event : stepEvents) {
        if (event.kind == devices::DeviceEvent::Move) {
            mouseX += event.value;
            mouseY += event.value2;
        } else if (event.kind == devices::DeviceEvent::ButtonChange) {
            KeyState& button = event.code ? rightButton : leftButton;
            button.pressed = event.value != 0;
            button.changed = true;
        }
    }
    leftButton.Update();
    rightButton.Update();
}

void DirectInputProvider::PollKeyboard()
{
    for (KeyState& key : keys)
        key.changed = false;
    for (const devices::DeviceEvent& event : stepEvents) {
        if (event.kind == devices::DeviceEvent::KeyChange) {
            keys[event.code].pressed = event.value != 0;
            keys[event.code].changed = true;
        }
    }
    anyKey = false;
    for (KeyState& key : keys)
        key.Update();
}
