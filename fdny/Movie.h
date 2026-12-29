#pragma once
#include "PtrArray.h"
#include "Text.h"
#include <windows.h>

#define MOVIE_EVENT (WM_APP + 1)

// Plays a movie file in the whole window and returns when it is over. False if there is none, or one is playing.
bool PlayFullscreenMovie(HWND window, const String& file);
bool Movie_IsPlaying();
void Movie_RequestStop();
// For MOVIE_EVENT messages: finds out whether the movie is over
void Movie_DrainCompletionEvents();
