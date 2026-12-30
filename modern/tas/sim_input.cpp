// Plays a list of what a player does with mouse and keyboard, to make recordings without one (FDNYTAS_SIMINPUT=<file>).
// Each line is "<frame> <event> [values]":
//   kd, ku <key>       a key goes down or up. Keys are given as DirectInput does (0x11 is W).
//   mm <x> <y>         the mouse moves so far
//   bd, bu <button>    a mouse button goes down or up (0 is left, 1 right)
//   cursor <x> <y>     the mouse moves in the next frames until the cursor of the menu is there
//   wk <key>, wc <c>   a key is pressed for the window, given as Windows does, or a character typed
//   end                the recording is saved
#include "../../fdny/Session.h"
#include "../../fdny/Window.h"
#include "session.h"
#include <algorithm>
#include <fstream>
#include <map>
#include <sstream>

const int FASTEST = 25; // how far the cursor goes in a frame

struct SimEvent {
    std::string name;
    int a, b;
};
static std::multimap<unsigned int, SimEvent> events;
static std::vector<devices::DeviceEvent> deviceEvents;
static bool active, over, movesCursor;
static int cursorX, cursorY;

bool tas::sim_input::Load(const std::string& path)
{
    std::ifstream file(path);
    active = file.is_open();
    std::string line;
    while (std::getline(file, line)) {
        std::istringstream words(line.substr(0, line.find('#')));
        unsigned int frame;
        SimEvent event;
        std::string a, b;
        if (!(words >> frame >> event.name))
            continue;
        words >> a >> b;
        event.a = strtol(a.c_str(), NULL, 0);
        event.b = strtol(b.c_str(), NULL, 0);
        events.emplace(frame, event);
    }
    if (!active)
        Log("Couldn't open %s", path.c_str());
    return active;
}

bool tas::sim_input::IsActive()
{
    return active;
}

bool tas::sim_input::IsOver()
{
    return over;
}

void tas::sim_input::BeginFrame(unsigned int frame)
{
    deviceEvents.clear();
    if (!active)
        return;
    int moveX = 0, moveY = 0;
    auto now = events.equal_range(frame);
    for (auto i = now.first; i != now.second; ++i) {
        const SimEvent& event = i->second;
        if (event.name == "kd" || event.name == "ku") {
            deviceEvents.push_back({devices::DeviceEvent::KeyChange, event.a, event.name == "kd"});
        } else if (event.name == "bd" || event.name == "bu") {
            deviceEvents.push_back({devices::DeviceEvent::ButtonChange, event.a, event.name == "bd"});
        } else if (event.name == "mm") {
            moveX += event.a;
            moveY += event.b;
        } else if (event.name == "cursor") {
            movesCursor = true;
            cursorX = event.a;
            cursorY = event.b;
        } else if (event.name == "wk") {
            if (FilterKey(Key::Down, event.a, false))
                mainWindow->OnKeyDown(event.a);
            if (FilterKey(Key::Up, event.a, false))
                mainWindow->OnKeyUp(event.a);
        } else if (event.name == "wc") {
            if (FilterKey(Key::Char, event.a, false))
                mainWindow->OnChar(event.a);
        } else if (event.name == "wr") { // a held key repeats
            if (FilterKey(Key::Down, event.a, true))
                mainWindow->OnKeyDown(event.a);
            if (FilterKey(Key::Char, event.a, true))
                mainWindow->OnChar(event.a);
        } else if (event.name == "end") {
            over = true;
        }
    }
    if (movesCursor && session) {
        const Point& mouse = session->menus.mouse;
        moveX += std::clamp((int)(cursorX - mouse.x), -FASTEST, FASTEST);
        moveY += std::clamp((int)(cursorY - mouse.y), -FASTEST, FASTEST);
        movesCursor = mouse.x != cursorX || mouse.y != cursorY;
    }
    if (moveX || moveY)
        deviceEvents.push_back({devices::DeviceEvent::Move, 0, moveX, moveY});
}

bool tas::ReplacesDevices()
{
    return IsHidden() || GetMode() == Mode::Playing || GetMode() == Mode::Recording && active;
}

const std::vector<devices::DeviceEvent>& tas::GetDeviceEvents()
{
    return deviceEvents;
}
