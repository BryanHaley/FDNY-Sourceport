#include "Console.h"
#include "FileTools.h"
#include "Script.h"
#include "Session.h"

#define SOURCE_FILE "script\\scriptengine.cpp"

ScriptEngine scriptEngine;

void TouchEvents::AddMessages(int list, char* a, char* b, char* c, char* d, char* e, char* f, char* g, char* h, char* i, char* j)
{
    char* texts[10] = {a, b, c, d, e, f, g, h, i, j};
    for (int at = 0; at < 10; at++) {
        if (texts[at])
            messages[list].AddOrReuse(texts[at]);
    }
}

void TouchEvents::Dispatch(ScriptTrigger* trigger, MapZoneTracker& zones)
{
    EntityHandle* entity;
    int i;
    trigger->stopped = false;
    for (i = 0; entity = zones.GetNthEntered(i); i++) {
        trigger->toucher = scriptEngine.FindActor(*entity);
        trigger->FireEvent("touch");
        if (trigger->stopped)
            break;
    }
    trigger->stopped = false;
    for (i = 0; entity = zones.GetNthInside(i); i++) {
        trigger->toucher = scriptEngine.FindActor(*entity);
        trigger->FireEvent("touching");
        if (trigger->stopped)
            break;
    }
    trigger->stopped = false;
    for (i = 0; entity = zones.GetNthLeft(i); i++) {
        trigger->toucher = scriptEngine.FindActor(*entity);
        trigger->FireEvent("untouch");
        if (trigger->stopped)
            break;
    }
}

void ScriptEngine::RemoveActor(ScriptActor* actor)
{
    for (int i = 0; i < actors.Count(); i++) {
        if (actors[i] == actor) {
            actors[i] = NULL;
            actors.RemoveNulls();
            return;
        }
    }
}

ScriptActor* ScriptEngine::FindActor(const EntityHandle& entity)
{
    for (int i = 0; i < actors.Count(); i++) {
        if (actors[i]->entity == entity)
            return actors[i];
    }
    return NULL;
}

ScriptActor* ScriptEngine::FindActor(String name)
{
    for (int i = 0; i < actors.Count(); i++) {
        if (actors[i]->name.NoCase() == name)
            return actors[i];
    }
    return NULL;
}

void ScriptEngine::AddActor(ScriptActor* actor)
{
    (GenErr(SOURCE_FILE, 18) << "- added actor to ScriptEngine: " << actor->name).Commit(LOG_MESSAGE);
    actors.AddOrReuse(actor);
}

void ScriptEngine::Reset()
{
    actors.Clear();
    globals.Clear();
    sounds.Clear();
    AddActor(&console);
}

void ScriptEngine::ExecLine(String line)
{
    console.AddScriptLine(line, 0);
}

void ScriptEngine::SetVar(const String& name, const String& value)
{
    scriptEngine.globals.GetOrCreate(name, true)->value = value;
}

void ScriptEngine::PublishBuiltinVars()
{
    {
        int& difficulty = session->players.current->difficulty;
        String text(difficulty);
        SetVar("DIFFICULTY", text);
    }
    {
        String level;
        if (session->currentLevel)
            level = session->currentLevel->name;
        SetVar("LEVEL", level);
    }
}

ScriptEngine::ScriptEngine()
{
    console.name = "<console>";
    Reset();
}

void ScriptEngine::RunLevelScript(const char* bspPath, bool setsOnly)
{
    String path(bspPath);
    path = GetFileName(path);
    path.EraseBack(3);
    path += "evs";
    ScriptTrigger script;
    script.name = path;
    if (setsOnly)
        script.ExecSetsOnly(path);
    else
        script.Exec(path);
}
