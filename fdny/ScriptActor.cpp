#include "GameTime.h"
#include "Script.h"

#define SOURCE_FILE "script\\scriptactor.cpp"

void ScriptActor::Unregister()
{
    scriptEngine.RemoveActor(this);
}

bool ScriptActor::CancelDelay()
{
    state = ACTOR_READY;
    return true;
}

bool ScriptActor::Delay(float seconds)
{
    resumeTime = gameClock.time + seconds * 1000.0f;
    state = ACTOR_WAITING;
    return true;
}

void ScriptActor::Init(String name, const EntityHandle& entity)
{
    this->name = name;
    this->entity = entity;
    scriptEngine.AddActor(this);
}

bool ScriptActor::HandlesMessage(String message)
{
    return handlers.Find(message.Text()) != 0;
}

bool ScriptActor::FlushQueue()
{
    queue.Clear();
    state = ACTOR_READY;
    return true;
}

bool ScriptActor::ExecCommandImmediate(String line)
{
    ExecCommand(line, NULL);
    return true;
}

bool ScriptActor::QueueCommand(String line)
{
    queue.Push(line);
    return true;
}

void ScriptActor::QueueCommandList(String lines)
{
    String rest(lines);
    String line;
    while (true) {
        int end = rest.Find("|", 0, true);
        if (end < 0)
            end = rest.Length();
        line = rest.SplitOffLeft(end);
        if (line.Length() != 0)
            QueueCommand(line);
    }
}

bool ScriptActor::HasCommandWith(String message, String text)
{
    SArray<String>* commands = handlers.Find(message.Text());
    if (!commands)
        return false;
    for (int i = 0; i < commands->Count(); i++) {
        if (commands->Edit(i).Find(text.Text(), 0, true) >= 0)
            return true;
    }
    return false;
}

bool ScriptActor::DumpMessageHandlers()
{
    (GenErr(SOURCE_FILE, 163) << "--------------------------------").Commit(LOG_MESSAGE);
    (GenErr(SOURCE_FILE, 164) << "Message Handlers for " << name).Commit(LOG_MESSAGE);
    for (NameTreeIter<SArray<String> > handler(&handlers); !handler.AtEnd(); handler.Next()) {
        SArray<String>& commands = handler.Value();
        for (int i = 0; i < commands.Count(); i++)
            (GenErr(SOURCE_FILE, 168) << "  " << handler.Name() << ": " << commands.Edit(i)).Commit(LOG_MESSAGE);
    }
    (GenErr(SOURCE_FILE, 171) << "--------------------------------").Commit(LOG_MESSAGE);
    return true;
}

bool ScriptActor::SetMessageHandler(String message, String command)
{
    SArray<String>* commands = handlers.Find(message.Text());
    if (commands) {
        commands->Clear();
        commands->Add(command);
    } else {
        SArray<String> list;
        list.Add(command);
        handlers.Set(message.Text(), list);
    }
    return true;
}

bool ScriptActor::AppendMessageHandler(String message, String command)
{
    SArray<String>* commands = handlers.Find(message.Text());
    if (commands) {
        commands->Add(command);
    } else {
        SArray<String> list;
        list.Add(command);
        handlers.Set(message.Text(), list);
    }
    return true;
}

ScriptActor::ScriptActor() : handlers(true)
{
    state = ACTOR_READY;
}

bool ScriptActor::HandleBaseVerb(ScriptCommand& command)
{
    if (command.name.NoCase() == "que") {
        for (int i = 0; i < command.combinations; i++) {
            String line(command.GetArg(i, 0));
            QueueCommand(line);
        }
        return true;
    }
    if (command.name.NoCase() == "flush") {
        for (int i = 0; i < command.combinations; i++)
            FlushQueue();
        return true;
    }
    if (command.name.NoCase() == "wait") {
        for (int i = 0; i < command.combinations; i++) {
            float seconds;
            {
                String text(command.GetArg(i, 0));
                if (!text.ScanFloat(&seconds))
                    continue;
            }
            Delay(seconds);
        }
        return true;
    }
    if (command.name.NoCase() == "idle") {
        for (int i = 0; i < command.combinations; i++)
            CancelDelay();
        return true;
    }
    if (command.name.NoCase() == "cmd") {
        for (int i = 0; i < command.combinations; i++) {
            String line(command.GetArg(i, 0));
            ExecCommandImmediate(line);
        }
        return true;
    }
    if (command.name.NoCase() == "loopinque") {
        for (int i = 0; i < command.combinations; i++) {
            String lines(command.GetArg(i, 0));
            QueueCommandList(lines);
        }
        return true;
    }
    if (command.name.NoCase() == "onmsg") {
        for (int i = 0; i < command.combinations; i++) {
            String message(command.GetArg(i, 0));
            String line(command.GetArg(i, 1));
            SetMessageHandler(message, line);
        }
        return true;
    }
    if (command.name.NoCase() == "onmsgappend") {
        for (int i = 0; i < command.combinations; i++) {
            String message(command.GetArg(i, 0));
            String line(command.GetArg(i, 1));
            AppendMessageHandler(message, line);
        }
        return true;
    }
    if (command.name.NoCase() == "printmsgs") {
        for (int i = 0; i < command.combinations; i++)
            DumpMessageHandlers();
        return true;
    }
    return false;
}

void ScriptActor::ExecCommand(String line, ScriptActor* sender)
{
    this->sender = sender;
    line.Replace("*ME", name, true);
    if (line.Trim().IsEmpty())
        return;
    if (line.NoCase() == "<null>")
        return;
    ScriptCommand command(line);
    if (HandleBaseVerb(command))
        return;
    if (!HandleVerb(command))
        (GenErr(SOURCE_FILE, 127) << "Unknown script command: \"" << line << "\"").Commit(LOG_MESSAGE);
}

bool ScriptActor::RunQueuedCommand()
{
    String line(queue.Pop());
    if (line.Length() == 0)
        return false;
    ExecCommand(line, NULL);
    return true;
}

bool ScriptActor::FireEvent(String message)
{
    SArray<String>* commands = handlers.Find(message.Text());
    if (!commands)
        return false;
    for (int i = 0; i < commands->Count(); i++)
        ExecCommand(commands->Edit(i), NULL);
    return true;
}

void ScriptActor::Tick()
{
    if (state == ACTOR_WAITING) {
        if (gameClock.time >= resumeTime)
            state = ACTOR_READY;
    } else {
        OnQueueEmpty();
        lastState = state;
    }
    if (state == ACTOR_READY)
        RunQueuedCommand();
}

int ScriptActor::CountMessages()
{
    return handlers.Count();
}
