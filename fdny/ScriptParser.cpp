#include "Script.h"

#define SOURCE_FILE "script\\scriptparser.cpp"

String scriptOpenBrackets = "([";
String scriptCloseBrackets = ")]";

bool ScriptCommand::IsOpenBracket(char c)
{
    for (int i = 0; i < scriptOpenBrackets.Length(); i++) {
        if (c == scriptOpenBrackets[i])
            return true;
    }
    return false;
}

bool ScriptCommand::IsCloseBracket(char c)
{
    for (int i = 0; i < scriptCloseBrackets.Length(); i++) {
        if (c == scriptCloseBrackets[i])
            return true;
    }
    return false;
}

bool ScriptCommand::GetOpenBracketFor(char& open, char close)
{
    int at = IndexOfChar(scriptCloseBrackets, close);
    if (at < 0)
        return false;
    return scriptOpenBrackets[at];
}

bool ScriptCommand::GetCloseBracketFor(char& close, char open)
{
    int at = IndexOfChar(scriptOpenBrackets, open);
    if (at < 0)
        return false;
    return scriptCloseBrackets[at];
}

void ScriptCommand::StripParentheses(String& text)
{
    text.Trim();
    if (text.Length() != 0 && text[0] == '(' && text[text.Length() - 1] == ')') {
        text.EraseFront(1);
        text.EraseBack(1);
    }
}

void ScriptCommand::ExpandVariables(String& text)
{
    int at = 0;
    String before, after, name, rest;
    while (true) {
        rest = text;
        at = rest.Find("*", at, true);
        if (at < 0)
            break;
        before = rest.SplitOffLeft(at);
        rest.EraseFront(1);
        name = rest.NextTokenStopChars(false, " ,([])", 0);
        after = rest;
        StrPair* variable = scriptEngine.globals.GetOrCreate(name, false);
        if (variable) {
            text = before + variable->value + after;
            at = 0;
        } else {
            at++;
        }
    }
}

String ScriptCommand::SplitOffArg(String& text)
{
    String arg;
    bool found = false;
    int depth = 0;
    int i;
    for (i = 0; i < text.Length(); i++) {
        char c = text[i];
        if (IsOpenBracket(c))
            depth++;
        else if (IsCloseBracket(c))
            depth--;
        else if (depth == 0 && c == ',') {
            found = true;
            break;
        }
    }
    arg = text.SplitOffLeft(i + 1);
    if (found)
        arg.EraseBack(1);
    StripParentheses(arg);
    return arg;
}

String ScriptCommand::SplitOffToken(String& text, char& bracket)
{
    String stops(",");
    stops += scriptOpenBrackets.Text();
    stops += scriptCloseBrackets.Text();
    String token(text.NextTokenStopChars(false, stops.Text(), 0));
    token.Trim();
    char c = token[0];
    if (!IsOpenBracket(c)) {
        bracket = ' ';
        return token;
    }
    if (IsCloseBracket(c)) {
        (GenErr(SOURCE_FILE, 269) << "script parsing error: found closing bracket before opening bracket in " << '"' << text << '"').Commit(LOG_MESSAGE);
        return "";
    }
    bracket = c;
    int depth = 1;
    int i;
    for (i = 0; i < text.Length(); i++) {
        char next = text[i];
        if (IsOpenBracket(next)) {
            depth++;
            continue;
        }
        if (IsCloseBracket(next))
            depth--;
        if (depth == 0)
            break;
    }
    if (depth != 0)
        return "";
    token = text.SplitOffLeft(i + 1);
    token.EraseBack(1);
    token.Trim();
    return token;
}

String ScriptCommand::GetArg(int combination, int arg)
{
    if (arg >= args.Count()) {
        (GenErr(SOURCE_FILE, 107) << scriptHelp.GetSignature(name.Text())).Commit(LOG_MESSAGE);
        return "";
    }
    int count = args[arg]->values.Count(), step = 1;
    for (int i = arg + 1; i < args.Count(); i++)
        step *= args[i]->values.Count();
    int which = combination / step % count;
    return args[arg]->values.Edit(which);
}

void ScriptCommand::AddArgValue(int arg, String value)
{
    if (args.Count() <= arg)
        args.Put(NULL, arg);
    if (!args[arg])
        args[arg] = new ScriptArg;
    args[arg]->values.Add(value);
    args[arg]->index = arg;
}

ScriptCommand::ScriptCommand(String line) : args(DeletePointer<ScriptArg>)
{
    ExpandVariables(line);
    line.Trim();
    if (line[0] == '(' && line[line.Length() - 1] == ')') {
        line.EraseFront(1);
        line.EraseBack(1);
    }
    char bracket;
    name = SplitOffToken(line, bracket);
    if (name.Length() == 0)
        return;
    // "message: command" and "message; command" are short for onmsgappend and onmsg
    char last = name[name.Length() - 1];
    int arg = 0;
    String handler;
    if (last == ':')
        handler = "onmsgappend";
    else if (last == ';')
        handler = "onmsg";
    if (handler.Length() != 0) {
        AddArgValue(0, name.Left(name.Length() - 1));
        name = handler;
        line.Trim();
        if (line[0] != '[')
            line = "(" + line + ")";
        arg = 1;
    }
    String token;
    while (line.Length() != 0) {
        token = SplitOffToken(line, bracket);
        if (bracket == '[') {
            String value;
            while (token.Length() != 0) {
                value = SplitOffArg(token);
                if (value != ",")
                    AddArgValue(arg, value);
            }
        } else {
            AddArgValue(arg, token);
        }
        arg++;
    }
    combinations = 1;
    for (int i = 0; i < args.Count(); i++)
        combinations *= args[i]->values.Count();
    argCount = args.Count();
}
