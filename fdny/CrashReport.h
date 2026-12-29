#pragma once
#include "PtrArray.h"
#include "Text.h"

String GetCallStack();
void SetSymbolSearchPath(const String& path);
// What the engine calls when something goes wrong
void EngineError(unsigned int flags, const char* text, const char* file, int line);
