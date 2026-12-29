#include "RichTextLabel.h"
#include "Script.h"

#define SOURCE_FILE "script\\scriptfuncinfo.cpp"

NameTree<ScriptFuncInfo>* scriptFuncInfoMap;
ScriptHelp scriptHelp;

SArray<String> SplitText(const String& text, const String& between, bool trim);

String ScriptHelp::GetSignature(const char* name)
{
    return "Help system disabled";
}

String ScriptFuncInfo::BuildUsageString()
{
    String text(name);
    text.ToLower();
    text += " ";
    for (int i = 0; i < args.Count(); i++) {
        if (args.Edit(i).Length() == 0)
            break;
        text += SplitText(args.Edit(i).Trim(), " ", false).Edit(1);
        text += " ";
    }
    return text;
}

void ScriptHelp::PrintHelp(const String& name)
{
    if (!scriptFuncInfoMap) {
        (GenErr(SOURCE_FILE, 73) << "ERROR: Help system is not enabled").Commit(LOG_NOTE);
        return;
    }
    bool found = false;
    for (NameTreeIter<ScriptFuncInfo> info(scriptFuncInfoMap); !info.AtEnd(); info.Next()) {
        if (info.Value().name.NoCase() == name) {
            ScriptFuncInfo& command = info.Value();
            (GenErr(SOURCE_FILE, 84) << "").Commit(LOG_NOTE);
            (GenErr(SOURCE_FILE, 85) << "Syntax:   " << command.BuildUsageString()).Commit(LOG_NOTE);
            (GenErr(SOURCE_FILE, 86) << "Context:  " << command.context).Commit(LOG_NOTE);
            (GenErr(SOURCE_FILE, 87) << "Notes: " << command.help).Commit(LOG_NOTE);
            found = true;
        }
    }
    if (!found)
        (GenErr(SOURCE_FILE, 92) << "Unknown script command \"" << name << '"').Commit(LOG_NOTE);
    (GenErr(SOURCE_FILE, 94) << "").Commit(LOG_NOTE);
}

void ScriptHelp::DumpAllHelp()
{
    if (!scriptFuncInfoMap)
        return;
    // Group the commands by what they belong to
    NameTree<PtrArray<ScriptFuncInfo>*> groups(true);
    for (NameTreeIter<ScriptFuncInfo> info(scriptFuncInfoMap); !info.AtEnd(); info.Next()) {
        PtrArray<ScriptFuncInfo>** group = groups.Find(info.Value().context.Text());
        if (!group) {
            group = &groups.Set(info.Value().context.Text(), NULL);
            *group = new PtrArray<ScriptFuncInfo>;
        }
        (*group)->AddOrReuse(&info.Value());
    }
    (GenErr(SOURCE_FILE, 113) << "-----------------------------------------").Commit(LOG_MESSAGE);
    for (NameTreeIter<PtrArray<ScriptFuncInfo>*> group(&groups); !group.AtEnd(); group.Next()) {
        PtrArray<ScriptFuncInfo>* commands = group.Value();
        (GenErr(SOURCE_FILE, 116) << " " << group.Name()).Commit(LOG_MESSAGE);
        for (int i = 0; i < commands->Count(); i++)
            (GenErr(SOURCE_FILE, 118) << "     " << (*commands)[i]->BuildUsageString()).Commit(LOG_MESSAGE);
        GenErr(SOURCE_FILE, 120).Commit(LOG_MESSAGE);
        delete commands;
    }
    (GenErr(SOURCE_FILE, 123) << "-----------------------------------------").Commit(LOG_MESSAGE);
}

void FreeScriptFuncInfoMap()
{
    if (scriptFuncInfoMap) {
        delete scriptFuncInfoMap;
        scriptFuncInfoMap = NULL;
    }
}
