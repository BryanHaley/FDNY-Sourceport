// Genesis.h includes this file, but the published engine does not have it. This is what the game needs of it.
#pragma once

typedef enum {
    GE_NATIVE_GET_DDRAW = 1, // fills in the DirectDraw object and the surface on the screen
} geNativeCommandType;

typedef struct {
    int size;
    int command;
    struct IUnknown* ddraw;
    struct IUnknown* surface;
} geNativeCommand;

#ifdef __cplusplus
extern "C"
#endif
__declspec(dllimport) int geEngine_NativeCommand(struct geEngine* engine, geNativeCommand* command);
