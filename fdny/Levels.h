#pragma once
#include "PtrArray.h"
#include "Text.h"

class Vec2i {
public:
    Vec2i() { x = y = 0; }
    void Set(int x, int y)
    {
        this->x = x;
        this->y = y;
    }

    int x, y;
};

String GetLevelPath(const String& name);

// What the level list says about one level
class TLevelInfo {
public:
    TLevelInfo();

    String LoadBriefing();
    String GetMapPath() { return GetLevelPath(name); }
    String GetBriefingPicture();

    String name;
    String title;
    String resources; // the resource definition file
    String music;
    float time; // seconds
    bool enabled;
    int index;
    int next; // the level that follows, or -1
    Vec2i map; // where the level is on the city map
};

// The levels of the game, in order
class LevelManager {
public:
    LevelManager();

    void Load(String fileName);
    TLevelInfo* FindByIndex(int index);

    String menuMusic;
    PtrArray<TLevelInfo> levels;
    TLevelInfo* current;
};

void DeleteLevelInfo(void* info, void* context);
