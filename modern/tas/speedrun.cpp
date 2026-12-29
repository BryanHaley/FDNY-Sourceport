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
static unsigned int lastFrame = ~0u;
static int victims; // that the map has had so far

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

static std::string GetMapName()
{
    if (!session)
        return "";
    String name = session->requestedLevel.name;
    if (name.IsEmpty() && session->currentLevel)
        name = session->currentLevel->name;
    std::string map = ToLower(name.Text());
    return map.substr(0, map.find('.'));
}

void tas::OnVictimSpawn(VictimRescueEnt* victim)
{
    // All victims of a level come at once
    std::string map = GetMapName();
    if (GetFrame() - lastFrame > 2 || map != lastMap)
        victims = 0;
    lastMap = map;
    lastFrame = GetFrame();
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
