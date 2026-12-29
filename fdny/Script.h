#pragma once
#include "Players.h"
#include "GameSound.h"
#include "Zones.h"

inline int IndexOfChar(const String& text, char c)
{
    for (int i = 0; i < text.Length(); i++) {
        if (c == text[i])
            return i;
    }
    return -1;
}

// For the functions that carry out commands. COMMAND is followed by what to do for each combination of
// arguments, and END_COMMAND. A number that cannot be read skips the combination.
#define COMMAND(NAME)                    \
    if (command.name.NoCase() == NAME) { \
        for (int i = 0; i < command.combinations; i++) {
#define END_COMMAND \
    }               \
    return true;    \
    }
#define TEXT_ARG(NAME, INDEX) String NAME(command.GetArg(i, INDEX));
#define NUMBER_ARG(TYPE, NAME, INDEX, SCAN)      \
    TYPE NAME;                                   \
    {                                            \
        String number(command.GetArg(i, INDEX)); \
        if (!number.SCAN(&NAME))                 \
            continue;                            \
    }
#define INT_ARG(NAME, INDEX) NUMBER_ARG(int, NAME, INDEX, ScanInt)
#define FLOAT_ARG(NAME, INDEX) NUMBER_ARG(float, NAME, INDEX, ScanFloat)

// Carries out a command that the level editor gives an entity, if there is one
#define RUN_LEVEL_COMMAND(COMMAND)   \
    if (COMMAND) {                   \
        String line(COMMAND);        \
        if (line.Length() != 0)      \
            ExecCommand(line, NULL); \
    }
// The same for a line of a script
#define ADD_LEVEL_LINE(LINE)        \
    if (LINE) {                     \
        String line(LINE);          \
        if (line.Length() != 0)     \
            AddScriptLine(line, 0); \
    }

class ScriptActor;
class ScriptTrigger;

// The values a script gives for one argument: one, or a list in square brackets
class ScriptArg {
public:
    ScriptArg() {}

    int index;
    SArray<String> values;
};

// A line of a script, split into the name of the command and its arguments. When an argument is a
// list, the command is carried out once for every combination of values.
class ScriptCommand {
public:
    ScriptCommand(String line);

    String GetArg(int combination, int arg);
    void AddArgValue(int arg, String value);
    void ExpandVariables(String& text);
    void StripParentheses(String& text);
    String SplitOffArg(String& text);
    String SplitOffToken(String& text, char& bracket);

    bool IsOpenBracket(char c);
    bool IsCloseBracket(char c);
    bool GetOpenBracketFor(char& open, char close);
    bool GetCloseBracketFor(char& close, char open);

    String name;
    PtrArray<ScriptArg> args;
    int combinations;
    int argCount;
};

// Commands that wait for their turn
class StringPtrArray : public PtrArray<String> {
public:
    StringPtrArray() : PtrArray<String>(DeletePointer<String>) {}

    void Push(String text) { AddOrReuse(new String(text)); }
    String Pop();
};

// Its next command only runs when it is ready
enum ActorState { ACTOR_READY, ACTOR_WAITING, ACTOR_MOVING, ACTOR_BUSY };

// Something that carries out script commands
class ScriptActor {
public:
    ScriptActor();

    void Init(String name, const EntityHandle& entity);
    void Unregister();
    void Tick();

    void ExecCommand(String line, ScriptActor* sender);
    bool FireEvent(String message);
    bool HandlesMessage(String message);
    int CountMessages();
    // Whether a command for this message has that text in it
    bool HasCommandWith(String message, String text);

    virtual void OnQueueEmpty() {}
    virtual bool HandleVerb(ScriptCommand& command) { return false; }

    bool HandleBaseVerb(ScriptCommand& command);
    bool RunQueuedCommand();
    bool QueueCommand(String line);
    void QueueCommandList(String lines);
    bool FlushQueue();
    bool Delay(float seconds);
    bool CancelDelay();
    bool ExecCommandImmediate(String line);
    bool SetMessageHandler(String message, String command);
    bool AppendMessageHandler(String message, String command);
    bool DumpMessageHandlers();

    ScriptActor* sender; // who gave the command that is carried out
    NameTree<SArray<String> > handlers; // the commands for each message
    String name;
    EntityHandle entity;
    StringPtrArray queue;
    unsigned int resumeTime;
    int state;
    int lastState;
};

// A variable of the scripts
class StrPair {
public:
    StrPair() {}
    StrPair(const String& name, const String& value)
    {
        this->name = name;
        this->value = value;
    }

    String name;
    String value;
};

class ScriptVarMap : public NameTree<StrPair> {
public:
    StrPair* GetOrCreate(String name, bool create);
    bool GetInt(String name, int& value);
    bool GetFloat(String name, float& value);
    NameTreeIter<StrPair> List();
};

// A sound that a script plays
class ScriptSoundSlot {
public:
    ScriptSoundSlot() {}

    ScriptActor* owner;
    SoundCue sound;
    unsigned int startTime;
};

class ScriptSoundPool {
public:
    ScriptSoundPool();
    ~ScriptSoundPool();

    void PlayAt(const String& name, int mode, const Vec3& position, ScriptActor* owner);
    void Clear();
    void StopByOwnerAndName(const String& name, ScriptActor* owner);

    PtrArray<ScriptSoundSlot> sounds;
};

// Carries out the commands that levels use
class ScriptTrigger : public ScriptActor {
public:
    ScriptTrigger();

    void AddScriptLine(String line, int number);
    virtual bool HandleVerb(ScriptCommand& command);

    bool Break();
    bool Quit();
    bool DebugVictims();
    bool RunRescueBot();
    bool Set(String name, String value);
    bool LoopSoundAtPlace(String sound, int x, int y, int z);
    bool AmbientSound(String sound, int x, int y, int z);
    bool Help(String name);
    bool SendMessageTo(String actor, String message);
    bool Tell(String actor, String line);
    bool Print(String name);
    bool If(String name, String value, String line);
    bool IfNot(String name, String value, String line);
    bool Once(String line);
    bool Ignore(String times, String line);
    bool Increase(String name);
    bool Decrease(String name);
    bool IfLess(String name, int value, String line);
    bool IfLessOrEqual(String name, int value, String line);
    bool IfGreater(String name, int value, String line);
    bool IfGreaterOrEqual(String name, int value, String line);
    bool GetFacingAngle(String actor, String other, int& angle);
    bool IfFacing(String actor, String other, int angle, String line);
    bool IfNotFacing(String actor, String other, int angle, String line);
    bool IfClear(String zone, String line);
    bool IfNotClear(String zone, String line);
    bool PlaySound(String sound);
    bool PlaySoundAt(String sound, String actor);
    bool LoopSound(String sound);
    bool LoopSoundAt(String sound, String actor);
    bool StopSound(String sound);
    bool Hint(float seconds, String text);
    bool LoadMap(String name);
    bool LoadHoseMap(String name);
    bool SetLightTable(int type, String table);
    bool Quake(float strength, float seconds);
    bool FogEnable(int start, int end, int red, int green, int blue);
    bool FogDisable();
    bool ListVars();
    bool TestAmbientSound(String sound);
    bool TestLoopSound(String sound);
    bool Difficulty(String name);
    bool ListMaps();
    bool Exec(String fileName);
    bool ExecSetsOnly(String fileName);

    static bool LoadScriptFile(String name, bool setsOnly);
    static Entity* FindActorEntity(const String& name);
    static bool PlaySoundAtActor(ScriptActor* owner, String sound, String actor, int mode);
    static bool PlayTestSoundAtPlayer(ScriptActor* owner, String sound, int mode);

    ScriptVarMap vars;
    ScriptActor* toucher; // who set off the message that is carried out
    bool stopped; // by the command break: no other actor sets off this message
    int lineNumber;
};

// Tells a trigger who came, stayed or went, as messages
class TouchEvents {
public:
    void Dispatch(ScriptTrigger* trigger, MapZoneTracker& zones);
    void AddMessages(int list, char* a, char* b, char* c, char* d, char* e, char* f, char* g, char* h, char* i, char* j);

    PtrArray<char> messages[3]; // never filled
};

// Knows all actors and the variables they share. It carries out the lines typed in the console.
class ScriptEngine {
public:
    ScriptEngine();

    void Reset();
    void ExecLine(String line);
    void AddActor(ScriptActor* actor);
    void RemoveActor(ScriptActor* actor);
    ScriptActor* FindActor(String name);
    ScriptActor* FindActor(const EntityHandle& entity);

    void SetVar(const String& name, const String& value);
    void PublishBuiltinVars();
    void RunLevelScript(const char* bspPath, bool setsOnly);

    ScriptTrigger console;
    PtrArray<ScriptActor> actors;
    ScriptVarMap globals;
    ScriptSoundPool sounds;
};

// What the help knows about a command
class ScriptFuncInfo {
public:
    String BuildUsageString();

    String context;
    String name;
    String help;
    SArray<String> args;
};

class ScriptHelp {
public:
    String GetSignature(const char* name);
    void PrintHelp(const String& name);
    void DumpAllHelp();
};

inline String StringPtrArray::Pop()
{
    if (count == 0)
        return "";
    String text(*(*this)[0]);
    delete (*this)[0];
    (*this)[0] = 0;
    RemoveNulls();
    return text;
}
extern ScriptEngine scriptEngine;
extern NameTree<ScriptFuncInfo>* scriptFuncInfoMap;
extern ScriptHelp scriptHelp;
extern String scriptOpenBrackets;
extern String scriptCloseBrackets;
extern int testSoundCount;
