#include "FileTools.h"
#include "Levels.h"
#include "TextTools.h"
#include <fstream.h>
#ifdef FDNY_MODERN
#include "../modern/missions.h"
#endif

#define SOURCE_FILE "main\\LevelManager.cpp"

TLevelInfo* LevelManager::FindByIndex(int index)
{
    for (int i = 0; i < levels.Count(); i++) {
        if (levels[i]->index == index)
            return levels[i];
    }
    return NULL;
}

TLevelInfo::TLevelInfo()
{
    time = 1200;
    index = -1;
    enabled = false;
    map.Set(0, 0);
    next = -1;
}

String TLevelInfo::LoadBriefing()
{
    String path = "data\\maps\\";
    path += name.Text();
    path += ".brf";
    ifstream file(path.Text(), ios::nocreate);
    if (file.fail() || !file.is_open())
        return "867-5309: Jenny";
    String text;
    String line;
    while (!file.eof()) {
        line.ReadLine(file);
        text += line.Text();
        if (line.IsEmpty())
            text += " ";
        text += '\n';
    }
    file.close();
    return text;
}

void DeleteLevelInfo(void* info, void* context)
{
    delete (TLevelInfo*)info;
}

String GetLevelPath(const String& name)
{
    return String("data\\maps\\") + name + ".bsp";
}

String TLevelInfo::GetBriefingPicture()
{
    String path = String("data\\maps\\") + name + ".bmp";
    if (!FileExists(path))
        return "data\\maps\\brief.bmp";
    return path;
}

LevelManager::LevelManager() : levels(DeleteLevelInfo)
{
    current = NULL;
}

void LevelManager::Load(String fileName)
{
    ifstream file(fileName.Text(), ios::nocreate);
    if (file.fail() || !file.is_open()) {
        (GenErr(SOURCE_FILE, 87) << "ERROR: Couldn't load level definitions file.").Commit(LOG_MESSAGE);
        return;
    }
    int index = 0;
    String line;
    String word;
    TLevelInfo* info = NULL;
    while (!file.eof()) {
        line.ReadLine(file);
        if (line[0] == ';')
            continue;
        word = line.NextTokenStopChars(false, NULL, NULL);
        if (word == "menumusic:") {
            word = line.NextTokenStopChars(false, NULL, NULL);
            menuMusic = word;
        } else if (word == "level:") {
            info = new TLevelInfo;
            levels.Add(info);
            info->name = line.NextTokenStopChars(false, NULL, NULL);
            info->enabled = true;
            info->index = index++;
        } else if (info) {
            if (word == "rrf:") {
                word = line.NextTokenStopChars(true, "", NULL);
                TrimToBrackets(word, "\"", "\"");
                info->resources = String("data\\resdefs\\") + word;
            } else if (word == "title:") {
                word = line.NextTokenStopChars(true, "", NULL);
                TrimToBrackets(word, "\"", "\"");
                info->title = word;
            } else if (word == "music:") {
                word = line.NextTokenStopChars(false, NULL, NULL);
                info->music = word;
            } else if (word == "time:") {
                word = line.NextTokenStopChars(false, NULL, NULL);
                word.ScanFloat(&info->time);
                info->time *= 60;
            } else if (word == "mapcoords:") {
                word = line.SplitAtChar(',');
                word.ScanInt(&info->map.x);
                word = line.NextTokenStopChars(false, NULL, NULL);
                word.ScanInt(&info->map.y);
            }
        }
    }
#ifdef FDNY_MODERN
    missions::Arrange(*this);
#endif
}
