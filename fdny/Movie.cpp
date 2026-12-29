#include "Movie.h"
#include "FileTools.h"
#include "WideText.h"
#include <dshow.h>
#include <windows.h>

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

    graph = NULL;
    control = NULL;
    video = NULL;
    events = NULL;
    movieWindow = window;

    CoCreateInstance(CLSID_FilterGraph, NULL, CLSCTX_INPROC, IID_IGraphBuilder, (void**)&graph);
    graph->QueryInterface(IID_IMediaControl, (void**)&control);
    graph->QueryInterface(IID_IVideoWindow, (void**)&video);
    graph->QueryInterface(IID_IMediaEventEx, (void**)&events);
    events->SetNotifyWindow((OAHWND)movieWindow, MOVIE_EVENT, 0);
    events->SetNotifyFlags(0);
    graph->RenderFile(WideText(file.Text()).Text(), NULL);

    RECT area;
    video->put_Owner((OAHWND)movieWindow);
    video->put_WindowStyle(WS_CHILD | WS_CLIPSIBLINGS);
    GetClientRect(movieWindow, &area);
    video->SetWindowPosition(0, 0, area.right, area.bottom);

    control->Run();
    moviePlaying = true;
    while (moviePlaying) {
        MSG message;
        while (PeekMessage(&message, NULL, 0, 0, PM_REMOVE)) {
            TranslateMessage(&message);
            DispatchMessage(&message);
        }
    }

    control->Stop();
    video->put_Visible(OAFALSE);
    control->Release();
    video->Release();
    graph->Release();
    SendMessage(GetWindow(window, GW_CHILD), WM_CLOSE, 0, 0);
    return true;
}
