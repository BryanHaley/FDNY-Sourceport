#include "FileTools.h"
#include "PlayerRescue.h"
#include "Window.h"
#include <fstream.h>
#include <math.h>

#define SOURCE_FILE "script\\scripttrigger.cpp"

int testSoundCount;

enum { LIGHT_TABLE_LENGTH = 60 };

bool ScriptTrigger::Break()
{
    stopped = true;
    return true;
}

GenErr& GenErr::operator<<(Vec3 what)
{
    text << what;
    return *this;
}

bool ScriptTrigger::Quit()
{
    (GenErr(SOURCE_FILE, 905) << "Game terminated with \"quit\" command").Commit(LOG_NOTE);
    mainWindow->Close();
    return true;
}

bool ScriptTrigger::DebugVictims()
{
    session->debugVictims = !session->debugVictims;
    (GenErr(SOURCE_FILE, 915) << "Victim debugging is " << (session->debugVictims ? "ON" : "OFF")).Commit(LOG_NOTE);
    return true;
}

bool ScriptTrigger::RunRescueBot()
{
    game->GetPlayer()->rescueBot.TryStartRescue();
    return true;
}

bool ScriptTrigger::Set(String name, String value)
{
    scriptEngine.SetVar(name, value);
    return true;
}

bool ScriptTrigger::LoopSoundAtPlace(String sound, int x, int y, int z)
{
    scriptEngine.sounds.PlayAt(sound, 1, Vec3(x, y, z), NULL);
    return true;
}

bool ScriptTrigger::AmbientSound(String sound, int x, int y, int z)
{
    scriptEngine.sounds.PlayAt(sound, 2, Vec3(x, y, z), NULL);
    return true;
}

bool ScriptTrigger::Help(String name)
{
    scriptHelp.PrintHelp(name);
    return true;
}

void ScriptTrigger::AddScriptLine(String line, int number)
{
    lineNumber = number;
    ExecCommand(line, NULL);
}

bool ScriptTrigger::SendMessageTo(String actor, String message)
{
    ScriptActor* to = scriptEngine.FindActor(actor);
    if (!to)
        return false;
    to->FireEvent(message);
    return true;
}

bool ScriptTrigger::Tell(String actor, String line)
{
    ScriptActor* to = scriptEngine.FindActor(actor);
    if (!to)
        return false;
    to->ExecCommand(line, this);
    return true;
}

bool ScriptTrigger::Print(String name)
{
    StrPair* variable = scriptEngine.globals.GetOrCreate(name, false);
    if (!variable)
        return false;
    (GenErr(SOURCE_FILE, 328) << "print: " << '"' << name << '"' << " = " << '"' << variable->value << '"').Commit(LOG_MESSAGE);
    return true;
}

bool ScriptTrigger::If(String name, String value, String line)
{
    StrPair* variable = scriptEngine.globals.GetOrCreate(name, true);
    if (variable->value.NoCase() == value) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::IfNot(String name, String value, String line)
{
    StrPair* variable = scriptEngine.globals.GetOrCreate(name, true);
    if (variable->value.NoCase() != value) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::Once(String line)
{
    String key(String().Format("%i_%s", lineNumber, line.Text()));
    if (!vars.GetOrCreate(key, false)) {
        vars.GetOrCreate(key, true);
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::Ignore(String times, String line)
{
    String key;
    int count, limit;
    key.Format("%i_%s", lineNumber, line.Text());
    if (!times.ScanInt(&limit))
        return false;
    bool failed = !vars.GetOrCreate(key, true)->value.ScanInt(&count);
    if (failed) {
        (GenErr(SOURCE_FILE, 413) << "ignore: could not convert var data to an integer for " << '"' << line << '"').Commit(LOG_MESSAGE);
        return false;
    }
    count++;
    vars.GetOrCreate(key, true)->value.Format("%i", count);
    if (count > limit) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::Increase(String name)
{
    int value;
    StrPair* variable = scriptEngine.globals.GetOrCreate(name, false);
    if (!variable)
        return false;
    if (!variable->value.ScanInt(&value))
        return false;
    value++;
    variable->value.Format("%i", value);
    return true;
}

bool ScriptTrigger::Decrease(String name)
{
    int value;
    StrPair* variable = scriptEngine.globals.GetOrCreate(name, false);
    if (!variable)
        return false;
    if (!variable->value.ScanInt(&value))
        return false;
    value--;
    variable->value.Format("%i", value);
    return true;
}

bool ScriptTrigger::IfLess(String name, int value, String line)
{
    int number;
    if (scriptEngine.globals.GetInt(name, number) && number < value) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::IfLessOrEqual(String name, int value, String line)
{
    int number;
    if (scriptEngine.globals.GetInt(name, number) && number <= value) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::IfGreater(String name, int value, String line)
{
    int number;
    if (scriptEngine.globals.GetInt(name, number) && number > value) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::IfGreaterOrEqual(String name, int value, String line)
{
    int number;
    if (scriptEngine.globals.GetInt(name, number) && number >= value) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

// The angle in degrees between where an actor looks and where the other one is
bool ScriptTrigger::GetFacingAngle(String actor, String other, int& angle)
{
    ScriptActor* from = scriptEngine.FindActor(actor);
    if (!from)
        return false;
    ScriptActor* to = scriptEngine.FindActor(other);
    if (!to)
        return false;
    Entity* fromEntity = game->GetHandles()->Deref(from->entity);
    if (!fromEntity)
        return false;
    Entity* toEntity = game->GetHandles()->Deref(to->entity);
    if (!toEntity)
        return false;
    Xform here(*fromEntity->GetTransform());
    here = XformToWorld(here);
    Xform there(*toEntity->GetTransform());
    there = XformToWorld(there);
    here.position.Y = 0.0f;
    there.position.Y = 0.0f;
    Vec3 way(there.position - here.position);
    float scale = 1.0 / sqrt(way.X * way.X + way.Y * way.Y + way.Z * way.Z);
    way.X *= scale;
    way.Y *= scale;
    way.Z *= scale;
    Vec3 ahead(here.GetAxisZ());
    angle = acos(ahead.X * way.X + way.Y * 0.0f + ahead.Z * way.Z) * 57.29577951308232;
    return true;
}

bool ScriptTrigger::IfFacing(String actor, String other, int angle, String line)
{
    int found;
    if (!GetFacingAngle(actor, other, found))
        return false;
    if (fabs((float)found) > fabs((float)angle))
        return false;
    AddScriptLine(line, 0);
    return true;
}

bool ScriptTrigger::IfNotFacing(String actor, String other, int angle, String line)
{
    int found;
    if (GetFacingAngle(actor, other, found) && fabs((float)found) > fabs((float)angle)) {
        AddScriptLine(line, 0);
        return true;
    }
    return false;
}

bool ScriptTrigger::IfClear(String zone, String line)
{
    PlayerRescueEnt* player = game->GetPlayer();
    MapZone* found = player->zones.FindZoneByName(zone);
    if (!found) {
        (GenErr(SOURCE_FILE, 637) << "Zone \"" << zone << "\" not found!").Commit(LOG_MESSAGE);
        return false;
    }
    if (found->victims.Count() == 0)
        AddScriptLine(line, 0);
    return true;
}

bool ScriptTrigger::IfNotClear(String zone, String line)
{
    PlayerRescueEnt* player = game->GetPlayer();
    MapZone* found = player->zones.FindZoneByName(zone);
    if (!found) {
        (GenErr(SOURCE_FILE, 651) << "Zone \"" << zone << "\" not found!").Commit(LOG_MESSAGE);
        return false;
    }
    if (found->victims.Count() > 0)
        AddScriptLine(line, 0);
    return true;
}

Entity* ScriptTrigger::FindActorEntity(const String& name)
{
    String actorName;
    actorName = name;
    if (actorName == "<console>")
        actorName = "player";
    ScriptActor* actor = scriptEngine.FindActor(actorName);
    if (!actor)
        return NULL;
    return game->GetHandles()->Deref(actor->entity);
}

bool ScriptTrigger::PlaySoundAtActor(ScriptActor* owner, String sound, String actor, int mode)
{
    Entity* entity = FindActorEntity(actor);
    if (!entity) {
        (GenErr(SOURCE_FILE, 721) << "Actor not found: " << actor).Commit(LOG_MESSAGE);
        return false;
    }
    if (!entity->GetTransform())
        return false;
    scriptEngine.sounds.PlayAt(sound, mode, entity->GetTransform()->position, owner);
    return true;
}

bool ScriptTrigger::PlaySound(String sound)
{
    return PlaySoundAtActor(this, sound, name, 0);
}

bool ScriptTrigger::PlaySoundAt(String sound, String actor)
{
    return PlaySoundAtActor(this, sound, actor, 0);
}

bool ScriptTrigger::LoopSound(String sound)
{
    return PlaySoundAtActor(this, sound, name, 1);
}

bool ScriptTrigger::LoopSoundAt(String sound, String actor)
{
    return PlaySoundAtActor(this, sound, actor, 1);
}

bool ScriptTrigger::StopSound(String sound)
{
    scriptEngine.sounds.StopByOwnerAndName(sound, this);
    // An entity is never the owner of a sound, so this one finds nothing
    scriptEngine.sounds.StopByOwnerAndName(sound, (ScriptActor*)FindActorEntity(name));
    return true;
}

bool ScriptTrigger::Hint(float seconds, String text)
{
    ScriptActor* player = scriptEngine.FindActor("Player");
    if (!player)
        return false;
    String line(String().Format("hint %4.2f (%s)", seconds, text.Text()));
    player->ExecCommand(line, NULL);
    return true;
}

bool ScriptTrigger::LoadMap(String name)
{
    String path(GetLevelPath(name));
    if (!FileExists(path)) {
        (GenErr(SOURCE_FILE, 858) << "File not found: " << path).Commit(LOG_NOTE);
        return false;
    }
    session->RequestLevel(name, String("data\\resdefs\\rescue.rrf"));
    return true;
}

bool ScriptTrigger::LoadHoseMap(String name)
{
    String path(GetLevelPath(name));
    if (!FileExists(path)) {
        (GenErr(SOURCE_FILE, 870) << "File not found: " << path).Commit(LOG_NOTE);
        return false;
    }
    session->RequestLevel(name, String("data\\resdefs\\hose.rrf"));
    return true;
}

bool ScriptTrigger::SetLightTable(int type, String table)
{
    if (type < 1 || type > 19) {
        (GenErr(SOURCE_FILE, 269) << "TScriptTrigger::SetLightTable(): LightType must be between 1 and 19").Commit(LOG_MESSAGE);
        return false;
    }
    ROCRender* render = game->GetRender();
    if (!render->GetWorld())
        return false;
    if (table.Length() > LIGHT_TABLE_LENGTH)
        table = table.Left(LIGHT_TABLE_LENGTH);
    render = game->GetRender();
    geWorld_SetLTypeTable(render->GetWorld(), type, table.Text());
    return true;
}

NameTreeIter<StrPair> ScriptVarMap::List()
{
    return NameTreeIter<StrPair>(this);
}

bool ScriptTrigger::Quake(float strength, float seconds)
{
    EntityListIter entities;
    while (Entity* entity = entities.GetNext()) {
        if (entity->layer == LAYER_CAMERA) {
            ((WorldCamera*)entity)->Shake(strength, seconds);
            return true;
        }
    }
    return false;
}

bool ScriptTrigger::FogEnable(int start, int end, int red, int green, int blue)
{
    EntityListIter entities;
    while (Entity* entity = entities.GetNext()) {
        if (entity->layer == LAYER_CAMERA) {
            ((WorldCamera*)entity)->EnableFog(start, end, red, green, blue);
            return true;
        }
    }
    return false;
}

bool ScriptTrigger::FogDisable()
{
    EntityListIter entities;
    while (Entity* entity = entities.GetNext()) {
        if (entity->layer == LAYER_CAMERA) {
            ((WorldCamera*)entity)->DisableFog();
            return true;
        }
    }
    return false;
}

bool ScriptTrigger::ListVars()
{
    (GenErr(SOURCE_FILE, 933) << scriptEngine.globals.count << " variables defined:").Commit(LOG_NOTE);
    for (NameTreeIter<StrPair> variable(scriptEngine.globals.List()); !variable.AtEnd(); variable.Next())
        (GenErr(SOURCE_FILE, 938) << "  " << variable.Value().name << " = (" << variable.Value().value << ")").Commit(LOG_NOTE);
    return true;
}

bool ScriptTrigger::PlayTestSoundAtPlayer(ScriptActor* owner, String sound, int mode)
{
    if (!game->GetPlayer())
        return false;
    Vec3 place(game->GetPlayer()->GetTransform()->position);
    (GenErr(SOURCE_FILE, 739) << testSoundCount++ << " :  Looping " << sound.EnclosedCopy('"', '"', true) << " (as ambient) at "
        << place).Commit(LOG_NOTE);
    (GenErr(SOURCE_FILE, 740) << " Paste this into your level script file -->  ambientsnd " << sound << " " << (int)place.X << " "
        << (int)place.Y << " " << (int)place.Z).Commit(LOG_NOTE);
    scriptEngine.sounds.StopByOwnerAndName(sound, owner);
    scriptEngine.sounds.PlayAt(sound, mode, place, owner);
    return true;
}

bool ScriptTrigger::TestAmbientSound(String sound)
{
    return PlayTestSoundAtPlayer(this, sound, 2);
}

bool ScriptTrigger::TestLoopSound(String sound)
{
    return PlayTestSoundAtPlayer(this, sound, 1);
}

bool ScriptTrigger::Difficulty(String name)
{
    int& difficulty = session->players.current->difficulty;
    if (name.NoCase() == "easy")
        difficulty = 0;
    else if (name.NoCase() == "med")
        difficulty = 1;
    else if (name.NoCase() == "hard")
        difficulty = 2;
    else if (!name.IsEmpty() && name.NoCase() != "show") {
        (GenErr(SOURCE_FILE, 892) << "Unknown difficulty command \"" << name << '"').Commit(LOG_MESSAGE);
        return false;
    }
    scriptEngine.SetVar("Difficulty", String(difficulty));
    (GenErr(SOURCE_FILE, 898) << "Current difficulty level is: " << session->players.current->GetDifficultyName()).Commit(LOG_NOTE);
    return true;
}

bool ScriptTrigger::ListMaps()
{
    SArray<String> files;
    ListFiles(files, "Data\\Maps", "*.bsp", false);
    (GenErr(SOURCE_FILE, 843) << "Available maps:").Commit(LOG_NOTE);
    for (int i = 0; i < files.Count(); i++) {
        String& file = files.Edit(i);
        (GenErr(SOURCE_FILE, 847) << "  " << file.Left(file.ReverseFind(".", -1, true))).Commit(LOG_NOTE);
    }
    return true;
}

ScriptTrigger::ScriptTrigger()
{
    toucher = NULL;
    lineNumber = 0;
}

bool ScriptTrigger::LoadScriptFile(String name, bool setsOnly)
{
    String path(String("Data\\Scripts\\") + name);
    if (!FileExists(path)) {
        path = String("Data\\Maps\\") + name;
        if (!FileExists(path))
            return false;
    }
    ifstream file;
    file.open(path.Text(), ios::nocreate);
    if (file.fail() || !file.is_open())
        return false;
    ScriptTrigger script;
    String line;
    script.name = name;
    for (int number = 0; !file.eof(); number++) {
        line.ReadLine(file);
        if (line[0] == ';')
            continue;
        if (setsOnly) {
            String word(line);
            word = word.NextTokenStopChars(false, 0, 0);
            if (word != "set" && word != "exec")
                continue;
        }
        script.AddScriptLine(line, number);
    }
    file.close();
    return true;
}

bool ScriptTrigger::Exec(String fileName)
{
    return LoadScriptFile(fileName, false);
}

bool ScriptTrigger::ExecSetsOnly(String fileName)
{
    return LoadScriptFile(fileName, true);
}

bool ScriptTrigger::HandleVerb(ScriptCommand& command)
{
    if (command.name.NoCase() == "help" && command.argCount != 1) {
        scriptHelp.DumpAllHelp();
        return true;
    }
    if (command.name.NoCase() == "help") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            Help(name);
        }
        return true;
    }
    if (command.name.NoCase() == "action") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(actor, 0)
            TEXT_ARG(line, 1)
            Tell(actor, line);
        }
        return true;
    }
    if (command.name.NoCase() == "tell") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(actor, 0)
            TEXT_ARG(line, 1)
            Tell(actor, line);
        }
        return true;
    }
    if (command.name.NoCase() == "break") {
        for (int i = 0; i < command.combinations; i++)
            Break();
        return true;
    }
    if (command.name.NoCase() == "if") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            TEXT_ARG(value, 1)
            TEXT_ARG(line, 2)
            If(name, value, line);
        }
        return true;
    }
    if (command.name.NoCase() == "set") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            TEXT_ARG(value, 1)
            Set(name, value);
        }
        return true;
    }
    if (command.name.NoCase() == "once") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(line, 0)
            Once(line);
        }
        return true;
    }
    if (command.name.NoCase() == "ignore") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(times, 0)
            TEXT_ARG(line, 1)
            Ignore(times, line);
        }
        return true;
    }
    if (command.name.NoCase() == "ifnot") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            TEXT_ARG(value, 1)
            TEXT_ARG(line, 2)
            IfNot(name, value, line);
        }
        return true;
    }
    if (command.name.NoCase() == "inc") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            Increase(name);
        }
        return true;
    }
    if (command.name.NoCase() == "dec") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            Decrease(name);
        }
        return true;
    }
    if (command.name.NoCase() == "print") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            Print(name);
        }
        return true;
    }
    if (command.name.NoCase() == "exec") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(fileName, 0)
            Exec(fileName);
        }
        return true;
    }
    if (command.name.NoCase() == "execsetsonly") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(fileName, 0)
            ExecSetsOnly(fileName);
        }
        return true;
    }
    if (command.name.NoCase() == "sendmsg") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(actor, 0)
            TEXT_ARG(message, 1)
            SendMessageTo(actor, message);
        }
        return true;
    }
    if (command.name.NoCase() == "fogenable") {
        for (int i = 0; i < command.combinations; i++) {
            INT_ARG(start, 0)
            INT_ARG(end, 1)
            INT_ARG(red, 2)
            INT_ARG(green, 3)
            INT_ARG(blue, 4)
            FogEnable(start, end, red, green, blue);
        }
        return true;
    }
    if (command.name.NoCase() == "fogdisable") {
        for (int i = 0; i < command.combinations; i++)
            FogDisable();
        return true;
    }
    if (command.name.NoCase() == "playsndat") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            TEXT_ARG(actor, 1)
            PlaySoundAt(sound, actor);
        }
        return true;
    }
    if (command.name.NoCase() == "playsnd") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            PlaySound(sound);
        }
        return true;
    }
    if (command.name.NoCase() == "stopsnd") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            StopSound(sound);
        }
        return true;
    }
    if (command.name.NoCase() == "loopsndat") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            TEXT_ARG(actor, 1)
            LoopSoundAt(sound, actor);
        }
        return true;
    }
    if (command.name.NoCase() == "loopsnd") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            LoopSound(sound);
        }
        return true;
    }
    if (command.name.NoCase() == "loopsndatloc") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            INT_ARG(x, 1)
            INT_ARG(y, 2)
            INT_ARG(z, 3)
            LoopSoundAtPlace(sound, x, y, z);
        }
        return true;
    }
    if (command.name.NoCase() == "testloopsnd") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            TestLoopSound(sound);
        }
        return true;
    }
    if (command.name.NoCase() == "testambientsnd") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            TestAmbientSound(sound);
        }
        return true;
    }
    if (command.name.NoCase() == "ambientsnd") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(sound, 0)
            INT_ARG(x, 1)
            INT_ARG(y, 2)
            INT_ARG(z, 3)
            AmbientSound(sound, x, y, z);
        }
        return true;
    }
    if (command.name.NoCase() == "hint") {
        for (int i = 0; i < command.combinations; i++) {
            FLOAT_ARG(seconds, 0)
            TEXT_ARG(text, 1)
            Hint(seconds, text);
        }
        return true;
    }
    if (command.name.NoCase() == "quake") {
        for (int i = 0; i < command.combinations; i++) {
            FLOAT_ARG(strength, 0)
            FLOAT_ARG(seconds, 1)
            Quake(strength, seconds);
        }
        return true;
    }
    if (command.name.NoCase() == "if<=") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            INT_ARG(value, 1)
            TEXT_ARG(line, 2)
            IfLessOrEqual(name, value, line);
        }
        return true;
    }
    if (command.name.NoCase() == "if<") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            INT_ARG(value, 1)
            TEXT_ARG(line, 2)
            IfLess(name, value, line);
        }
        return true;
    }
    if (command.name.NoCase() == "if>=") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            INT_ARG(value, 1)
            TEXT_ARG(line, 2)
            IfGreaterOrEqual(name, value, line);
        }
        return true;
    }
    if (command.name.NoCase() == "if>") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            INT_ARG(value, 1)
            TEXT_ARG(line, 2)
            IfGreater(name, value, line);
        }
        return true;
    }
    if (command.name.NoCase() == "iffacing") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(actor, 0)
            TEXT_ARG(other, 1)
            INT_ARG(angle, 2)
            TEXT_ARG(line, 3)
            IfFacing(actor, other, angle, line);
        }
        return true;
    }
    if (command.name.NoCase() == "ifnotfacing") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(actor, 0)
            TEXT_ARG(other, 1)
            INT_ARG(angle, 2)
            TEXT_ARG(line, 3)
            IfNotFacing(actor, other, angle, line);
        }
        return true;
    }
    if (command.name.NoCase() == "ifclear") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(zone, 0)
            TEXT_ARG(line, 1)
            IfClear(zone, line);
        }
        return true;
    }
    if (command.name.NoCase() == "ifnotclear") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(zone, 0)
            TEXT_ARG(line, 1)
            IfNotClear(zone, line);
        }
        return true;
    }
    if (command.name.NoCase() == "listmaps") {
        for (int i = 0; i < command.combinations; i++)
            ListMaps();
        return true;
    }
    if (command.name.NoCase() == "loadmap") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            LoadMap(name);
        }
        return true;
    }
    if (command.name.NoCase() == "loadhosemap") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            LoadHoseMap(name);
        }
        return true;
    }
    if (command.name.NoCase() == "setlighttable") {
        for (int i = 0; i < command.combinations; i++) {
            INT_ARG(type, 0)
            TEXT_ARG(table, 1)
            SetLightTable(type, table);
        }
        return true;
    }
    if (command.name.NoCase() == "difficulty") {
        for (int i = 0; i < command.combinations; i++) {
            TEXT_ARG(name, 0)
            Difficulty(name);
        }
        return true;
    }
    if (command.name.NoCase() == "quit") {
        for (int i = 0; i < command.combinations; i++)
            Quit();
        return true;
    }
    if (command.name.NoCase() == "debugvictims") {
        for (int i = 0; i < command.combinations; i++)
            DebugVictims();
        return true;
    }
    if (command.name.NoCase() == "runrescuebot") {
        for (int i = 0; i < command.combinations; i++)
            RunRescueBot();
        return true;
    }
    if (command.name.NoCase() == "listvars") {
        for (int i = 0; i < command.combinations; i++)
            ListVars();
        return true;
    }
    return false;
}
