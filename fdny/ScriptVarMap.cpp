#include "Script.h"

StrPair* ScriptVarMap::GetOrCreate(String name, bool create)
{
    StrPair* variable = Find(name.Text());
    if (variable)
        return variable;
    if (!create)
        return NULL;
    return &Set(name.Text(), StrPair(name, "0"));
}

bool ScriptVarMap::GetInt(String name, int& value)
{
    StrPair* variable = GetOrCreate(name, false);
    if (!variable)
        return false;
    if (!variable->value.ScanInt(&value))
        return false;
    return true;
}

bool ScriptVarMap::GetFloat(String name, float& value)
{
    StrPair* variable = GetOrCreate(name, false);
    if (!variable)
        return false;
    if (!variable->value.ScanFloat(&value))
        return false;
    return true;
}
