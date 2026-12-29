// What the player does with the keyboard and mouse, from SDL's events
#pragma once
#include <vector>

union SDL_Event;

namespace devices {

// In an event, a mouse button is 0 or 1, and a key is where it is on the keyboard.
struct DeviceEvent {
    enum Kind { KeyChange, ButtonChange, Move } kind;
    int code;
    int value; // whether it is pressed, or how far the mouse moved
    int value2;
};

// Remembers an event for the game's next step
void OnEvent(const SDL_Event& event);
// The events since the last time
const std::vector<DeviceEvent>& TakeEvents();
// Lets go of everything, when another program gets the keyboard
void Clear();

// The code Windows has for the key of an event, or 0
int GetKey(const SDL_Event& event);
bool IsDown(int key);
}
