// Settings of speedruns, from RichardFranksComputer's FDNYDeterministic: without the other firefighters, and with the victims in
// certain places
#include "../../fdny/PlayerRescue.h"
#include "../../fdny/Victims.h"
#include "session.h"
#include <algorithm>
#include <map>
#include <sstream>

const int ANYWHERE = -1;

static bool rescueBotOff;
static std::map<std::string, std::vector<int>> places; // of the victims of each map
static std::string lastMap;
static unsigned int lastStep = ~0u;
static int victims; // that the map has had so far

// Where RichardFranksComputer's FDNYDeterministic.ini has the victims for Rescue% runs
static const struct {
    const char* map;
    const char* places;
} fixedVictims[] = {
    {"training", "2,1"},
    {"mbase", "0,0,0,0,0"},
    {"bar_r", "0,0,0,0,0,1"},
    {"gas_r", "0,0,0,0,0,0,0"},
    {"bank", "1,0,1,0,0,0"},
    {"boat_a", "0,0,1,0,0,1,1,0,0"},
    {"boat_b", "0,0,0,0,0"},
    {"subway_a", "1,0,0,0,0,0"},
    {"subway_b", "0,0,0,0,1,0,0,0,0,0"},
    {"oil_rig_a", "1,0,1"},
    {"oil_rig_b", "0,1,0"},
    {"oil_rig_c", "1,0,0,2,0,0"},
    {"oil_rig_d", "2,2,0"},
};

static std::string ToLower(std::string text)
{
    std::transform(text.begin(), text.end(), text.begin(), [](unsigned char c) { return (char)tolower(c); });
    return text;
}

void tas::speedrun::SetRescueBot(bool on)
{
    rescueBotOff = !on;
}

bool tas::IsRescueBotOff()
{
    return rescueBotOff;
}

std::string tas::speedrun::SetSpawns(const std::string& map, const std::string& list)
{
    std::string name = ToLower(map);
    if (list == "off") {
        places.erase(name);
        return "";
    }
    std::vector<int> spots;
    std::stringstream all(list);
    std::string spot;
    while (std::getline(all, spot, ','))
        spots.push_back(spot.empty() || spot == "x" ? ANYWHERE : atoi(spot.c_str()));
    if (spots.empty())
        return "spawns needs a list of places, with commas between them";
    places[name] = spots;
    return "";
}

std::vector<std::string> tas::speedrun::GetFixedVictims()
{
    std::vector<std::string> commands;
    for (const auto& victims : fixedVictims)
        commands.push_back(std::string("spawns ") + victims.map + " " + victims.places);
    return commands;
}

void tas::speedrun::Run(const std::vector<std::string>& commands)
{
    for (const std::string& command : commands) {
        std::istringstream words(command);
        std::string name, what, list, wrong;
        words >> name >> what >> list;
        if (name == "rescuebot")
            SetRescueBot(what != "0");
        else if (name == "spawns")
            wrong = SetSpawns(what, list);
        if (!wrong.empty())
            Log("%s", wrong.c_str());
    }
}

static std::string GetMapName()
{
    if (!session || !session->currentLevel)
        return "";
    std::string map = ToLower(session->currentLevel->name.Text());
    return map.substr(0, map.find('.'));
}

void tas::OnVictimSpawn(VictimRescueEnt* victim)
{
    // All victims of a level come at once
    std::string map = GetMapName();
    if (GetStep() - lastStep > 2 || map != lastMap)
        victims = 0;
    lastMap = map;
    lastStep = GetStep();
    int number = victims++;
    auto spots = places.find(map);
    if (spots == places.end() || number >= (int)spots->second.size() || spots->second[number] == ANYWHERE)
        return;
    int spot = spots->second[number];
    if (spot >= 0 && spot < victim->spots.Count())
        victim->position = victim->spots[spot]->position;
    else
        Log("Victim %d of %s has no place %d", number, map.c_str(), spot);
}
