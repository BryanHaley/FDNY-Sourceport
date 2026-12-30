#include "Config.h"
#include "FileTools.h"
#include <fstream.h>
#ifdef FDNY_MODERN
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "main\\config.cpp"
#define CONFIG_FILE "FDNYFirefighter.cfg"

enum SettingType { SETTING_INT = 1, SETTING_BOOL, SETTING_FLOAT, SETTING_COLOR, SETTING_TEXT };
enum { SECTION_VIDEO = 1, SECTION_SOUND, SECTION_INPUT, SECTION_DEBUG };

struct Section {
    const char* name;
    int id;
};

struct Setting {
    int section;
    const char* name;
    void* value;
    int type;
};

// A word that stands for a number in the file. There are none.
struct NamedValue {
    const char* name;
    int value;
    int unused;
};

String videoDriver;
String videoMode;
float screenGamma = 1.0f;
float sfxVolume = 1.0f;
float musicVolume = 1.0f;
float mouseSpeed = 0.1f;
bool exclusiveMouse = true;
bool developerMode;
char logErrorsToFile;
char skipMenus;

static Section sections[] = {
    { "VIDEO", SECTION_VIDEO },
    { "SOUND", SECTION_SOUND },
    { "INPUTSCALE", SECTION_INPUT },
    { "DEBUG", SECTION_DEBUG },
    { NULL, 0 },
};

static Setting settings[] = {
    { SECTION_VIDEO, "Driver", &videoDriver, SETTING_TEXT },
    { SECTION_VIDEO, "Mode", &videoMode, SETTING_TEXT },
    { SECTION_VIDEO, "Gamma", &screenGamma, SETTING_FLOAT },
    { SECTION_SOUND, "SfxVolume", &sfxVolume, SETTING_FLOAT },
    { SECTION_SOUND, "MusicVolume", &musicVolume, SETTING_FLOAT },
    { SECTION_INPUT, "MouseSens", &mouseSpeed, SETTING_FLOAT },
    { SECTION_DEBUG, "MouseExc", &exclusiveMouse, SETTING_BOOL },
    { SECTION_DEBUG, "ImADeveloper", &developerMode, SETTING_BOOL },
    { SECTION_DEBUG, "SkipMenus", &skipMenus, SETTING_BOOL },
    { SECTION_DEBUG, "EnableDebugLogging", &logErrorsToFile, SETTING_BOOL },
    { 0, NULL, NULL, 0 },
};

static NamedValue namedValues[] = { { NULL, 0, 0 } };

static NamedValue* FindNamedValue(const String& name)
{
    for (NamedValue* named = namedValues; named->name; named++) {
        if (name == named->name)
            return named;
    }
    return NULL;
}

void SaveConfig()
{
#ifdef FDNY_MODERN
    if (tas::IsSession())
        return;
#endif
    ofstream file(CONFIG_FILE);
    for (Section* section = sections; section->name; section++) {
        String line;
        line.Format("[%s]", section->name);
        file << line.Text();
        file << endl;
        String value;
        for (Setting* setting = settings; setting->section; setting++) {
            if (setting->section != section->id)
                continue;
            if (setting->type == SETTING_BOOL) {
                if (*(bool*)setting->value)
                    value = "true";
                else
                    value = "false";
            } else if (setting->type == SETTING_INT) {
                value.Format("%i", *(int*)setting->value);
            } else if (setting->type == SETTING_FLOAT) {
                value.Format("%4.2f", *(float*)setting->value);
            } else if (setting->type == SETTING_TEXT) {
                value = "\"";
                value += ((String*)setting->value)->Text();
                value += "\"";
            }
            line = setting->name;
            line += " = ";
            line += value.Text();
            file << line.Text();
            file << endl;
        }
        file << endl;
    }
    file.close();
}

void LoadConfig(const char* fileName)
{
    String word;
    String line;
    if (!FileExists(fileName))
        (GenErr(SOURCE_FILE, 304) << "Could not open config file \"" << fileName << '"').Commit(LOG_FATAL);
    ifstream file(fileName);
    int lineNumber = 0;
    int section = 0;
    while (!file.eof()) {
        lineNumber++;
        line.ReadLine(file);
        word = line.NextTokenStopChars(false, ";=", NULL);
        if (word.IsEmpty() || word == ';')
            continue;
        if (word[0] == '[') {
            if (word[word.Length() - 1] != ']')
                continue;
            word.EraseFront(1);
            word.EraseBack(1);
            for (int i = 0; sections[i].name; i++) {
                if (word == sections[i].name) {
                    section = sections[i].id;
                    break;
                }
            }
            continue;
        }
        for (int i = 0; settings[i].name; i++) {
            if (settings[i].section != section || word != settings[i].name)
                continue;
            if (!(line.NextTokenStopChars(false, "=", NULL) == '='))
                break;
            switch (settings[i].type) {
            case SETTING_BOOL:
                word = line.NextTokenStopChars(false, NULL, NULL);
                if (word == "true")
                    *(bool*)settings[i].value = true;
                else if (word == "false")
                    *(bool*)settings[i].value = false;
                break;
            case SETTING_INT: {
                word = line.NextTokenStopChars(false, NULL, NULL);
                int number;
                NamedValue* named;
                if (word.ScanInt(&number))
                    *(int*)settings[i].value = number;
                else if ((named = FindNamedValue(word)) != NULL)
                    *(int*)settings[i].value = named->value;
                break;
            }
            case SETTING_FLOAT: {
                word = line.NextTokenStopChars(false, NULL, NULL);
                float number;
                NamedValue* named;
                if (word.ScanFloat(&number))
                    *(float*)settings[i].value = number;
                else if ((named = FindNamedValue(word)) != NULL)
                    *(float*)settings[i].value = (float)named->value;
                break;
            }
            case SETTING_TEXT:
                line.Trim();
                if (line[0] == '"' && line[line.Length() - 1] == '"') {
                    line.EraseFront(1);
                    line.EraseBack(1);
                    *(String*)settings[i].value = line;
                }
                break;
            }
            break;
        }
    }
}

void LoadDefaultConfig()
{
    LoadConfig(CONFIG_FILE);
#ifdef FDNY_MODERN
    developerMode = tas::GetRecordedSetting("ImADeveloper", developerMode);
    skipMenus = tas::GetRecordedSetting("SkipMenus", skipMenus != 0);
#endif
}
