#pragma once
#define GENESISDLLVERSION
#ifdef FDNY_MODERN
#include "../modern/platform.h"
#else
#include <windows.h>
#endif
#include <genesis.h>
// Names that windows.h turns into others
#undef SetPort
#undef GetClassName
