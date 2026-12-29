#include "Movie.h"
#include "FileTools.h"
#include "WideText.h"
#include <dshow.h>
#include <windows.h>
#ifdef FDNY_MODERN
#include "../modern/game_window.h"
#include "../modern/tas/tas.h"
#include "Window.h"
#endif

// How deep calls are written in place, as in the original
#pragma inline_depth(0)

static bool moviePlaying;
static IGraphBuilder* graph;
static IMediaControl* control;
static IVideoWindow* video;
static IMediaEventEx* events;
static HWND movieWindow;

void Movie_RequestStop()
{
    moviePlaying = false;
}

bool Movie_IsPlaying()
{
    return moviePlaying;
}

void Movie_DrainCompletionEvents()
{
    long code;
    long first;
    long second;
    while (SUCCEEDED(events->GetEvent(&code, &first, &second, 0))) {
        events->FreeEventParams(code, first, second);
        if (code == EC_COMPLETE || code == EC_USERABORT) {
            moviePlaying = false;
            return;
        }
    }
}

bool PlayFullscreenMovie(HWND window, const String& file)
{
    if (moviePlaying || !FileExists(file))
        return false;
#ifdef FDNY_MODERN
    if (tas::IsSession())
        return false;
#endif

    graph = NULL;
    control = NULL;
    video = NULL;
    events = NULL;
    movieWindow = window;
#ifdef FDNY_MODERN
    movieWindow = window = mainWindow->handle; // the window in front may be another program's
#endif

    CoCreateInstance(CLSID_FilterGraph, NULL, CLSCTX_INPROC, IID_IGraphBuilder, (void**)&graph);
    graph->QueryInterface(IID_IMediaControl, (void**)&control);
    graph->QueryInterface(IID_IVideoWindow, (void**)&video);
    graph->QueryInterface(IID_IMediaEventEx, (void**)&events);
    events->SetNotifyWindow((OAHWND)movieWindow, MOVIE_EVENT, 0);
    events->SetNotifyFlags(0);
    graph->RenderFile(WideText(file.Text()).Text(), NULL);
#ifdef FDNY_MODERN
    // Windows no longer has the decoder of ActiValue.avi, Indeo 3. There would only be sound.
    long visible;
    if (FAILED(video->get_Visible(&visible))) {
        events->Release();
        control->Release();
        video->Release();
        graph->Release();
        return false;
    }
#endif

    RECT area;
    video->put_Owner((OAHWND)movieWindow);
    video->put_WindowStyle(WS_CHILD | WS_CLIPSIBLINGS);
#ifdef FDNY_MODERN
    area = GetMovieArea(movieWindow);
    video->SetWindowPosition(area.left, area.top, area.right - area.left, area.bottom - area.top);
#else
    GetClientRect(movieWindow, &area);
    video->SetWindowPosition(0, 0, area.right, area.bottom);
#endif

    control->Run();
    moviePlaying = true;
    while (moviePlaying) {
        MSG message;
        while (PeekMessage(&message, NULL, 0, 0, PM_REMOVE)) {
            TranslateMessage(&message);
            DispatchMessage(&message);
        }
#ifdef FDNY_MODERN
        if (!IsWindow(movieWindow)) // closed by the player
            moviePlaying = false;
#endif
    }

    control->Stop();
    video->put_Visible(OAFALSE);
    control->Release();
    video->Release();
    graph->Release();
    SendMessage(GetWindow(window, GW_CHILD), WM_CLOSE, 0, 0);
    return true;
}
