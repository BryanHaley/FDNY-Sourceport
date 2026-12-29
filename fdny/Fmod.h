#pragma once
#ifdef FDNY_MODERN
#include "../modern/sound.h"
#else
extern "C" {
#include <fmod.h>
}
#endif
