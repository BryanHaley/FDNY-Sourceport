#include "missions.h"
#include "../fdny/Levels.h"
#include "tas/tas.h"
#include <algorithm>
#include <fstream>
#include <sstream>
#include <vector>

struct Mission {
    std::string name;
    int number; // in the file, or that of the first part
    bool hasEngine;
};

static std::vector<Mission> all, used;

static std::string ToLower(std::string text)
{
    std::transform(text.begin(), text.end(), text.begin(), [](unsigned char c) { return (char)tolower(c); });
    return text;
}

// boat for boat_a
static std::string GetPlace(const std::string& name)
{
    return ToLower(name.substr(0, name.rfind('_')));
}

// The file doesn't list the later parts of a mission, such as boat_b. In a list they are like the first.
static const Mission* Find(const std::string& name)
{
    for (const Mission& mission : all) {
        if (ToLower(mission.name) == ToLower(name))
            return &mission;
    }
    for (const Mission& mission : all) {
        if (!mission.hasEngine && name.find('_') != std::string::npos && GetPlace(mission.name) == GetPlace(name))
            return &mission;
    }
    return NULL;
}

static std::vector<std::string> Split(const std::string& list)
{
    std::vector<std::string> names;
    std::stringstream text(list);
    std::string name;
    while (std::getline(text, name, ','))
        names.push_back(name);
    return names;
}

// Saved games are read before the game reads its list
static void Read()
{
    if (!all.empty())
        return;
    std::ifstream file("Data/ResDefs/thegame.lev");
    std::string line, word, value;
    while (std::getline(file, line)) {
        if (!(std::istringstream(line) >> word >> value))
            continue;
        if (word == "level:")
            all.push_back({value, (int)all.size(), false});
        else if (word == "rrf:" && !all.empty())
            all.back().hasEngine = value.find("hose") != std::string::npos;
    }
    tas::Missions wanted = tas::GetMissions();
    if (wanted.list.empty()) {
        std::copy_if(all.begin(), all.end(), std::back_inserter(used),
            [&](const Mission& mission) { return !mission.hasEngine || !wanted.withoutEngine; });
    }
    for (const std::string& name : Split(wanted.list)) {
        if (const Mission* mission = Find(name))
            used.push_back({name, mission->number, mission->hasEngine});
    }
    if (used.empty())
        used = all;
}

void missions::Arrange(LevelManager& levels)
{
    Read();
    std::vector<TLevelInfo*> chosen;
    for (const Mission& mission : used) {
        if (TLevelInfo* level = levels.FindByIndex(mission.number)) {
            chosen.push_back(new TLevelInfo(*level));
            chosen.back()->name = mission.name.c_str();
            chosen.back()->index = (int)chosen.size() - 1;
        }
    }
    levels.levels.Clear();
    for (TLevelInfo* level : chosen)
        levels.levels.AddOrReuse(level);
}

std::string missions::GetList()
{
    Read();
    std::string list;
    for (const Mission& mission : used)
        list += (list.empty() ? "" : ",") + mission.name;
    return list;
}

bool missions::HasAll(const std::string& list, std::string& missing)
{
    Read();
    for (const std::string& name : Split(list)) {
        if (!Find(name)) {
            missing = name;
            return false;
        }
    }
    return true;
}

int missions::FromSaved(int number)
{
    Read();
    int index = 0;
    while (index < (int)used.size() && used[index].number <= number)
        index++;
    return index - 1;
}

int missions::ToSaved(int index)
{
    Read();
    int count = (int)used.size();
    if (index >= count)
        return index;
    // Missions that are left out count as finished with the one before them
    int next = index + 1 < count ? used[index + 1].number : (int)all.size();
    return std::max(index < 0 ? -1 : used[index].number, next - 1);
}
