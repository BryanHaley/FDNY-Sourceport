// Shows the movies in the game's window. They are the ones on the disc, converted to Ogg Theora.
#include "../fdny/Movie.h"
#include "../fdny/Window.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GlFunctions.h"
#include "AL/al.h"
#include "AL/alc.h"
#include "AL/alext.h"
#include "game_window.h"
#include "input.h"
#include "tas/tas.h"
#include "theoraplay.h"
#include <SDL3/SDL.h>
#include <filesystem>
#include <string>

static bool isPlaying;

// The movie's sound, on a device of its own: the first movies come before the game's sound
class MovieSound {
public:
    MovieSound()
    {
        previous = alcGetCurrentContext();
        device = alcOpenDevice(NULL);
        context = device ? alcCreateContext(device, NULL) : NULL;
        if (!context || !alcMakeContextCurrent(context))
            return;
        alGenSources(1, &source);
        alSourcei(source, AL_DIRECT_CHANNELS_SOFT, AL_TRUE);
    }

    ~MovieSound()
    {
        if (source) {
            alDeleteSources(1, &source);
            FreeBuffers(true);
        }
        alcMakeContextCurrent(previous);
        if (context)
            alcDestroyContext(context);
        if (device)
            alcCloseDevice(device);
    }

    void Add(const THEORAPLAY_AudioPacket& packet)
    {
        if (!source || packet.channels > 2)
            return;
        FreeBuffers(false);
        ALuint buffer;
        alGenBuffers(1, &buffer);
        alBufferData(buffer, packet.channels == 2 ? AL_FORMAT_STEREO_FLOAT32 : AL_FORMAT_MONO_FLOAT32, packet.samples,
            packet.frames * packet.channels * sizeof(float), packet.freq);
        alSourceQueueBuffers(source, 1, &buffer);
        buffers.push_back(buffer);
    }

    void Play()
    {
        ALint state;
        if (!source || buffers.empty())
            return;
        alGetSourcei(source, AL_SOURCE_STATE, &state);
        if (state != AL_PLAYING)
            alSourcePlay(source);
    }

private:
    void FreeBuffers(bool all)
    {
        ALint done = (ALint)buffers.size();
        if (!all) {
            alGetSourcei(source, AL_BUFFERS_PROCESSED, &done);
            if (done)
                alSourceUnqueueBuffers(source, done, buffers.data());
        }
        alDeleteBuffers(done, buffers.data());
        buffers.erase(buffers.begin(), buffers.begin() + done);
    }

    ALCdevice* device;
    ALCcontext *context, *previous;
    ALuint source = 0;
    std::vector<ALuint> buffers; // in the order they are heard
};

class MoviePicture {
public:
    MoviePicture()
    {
        gl.GenTextures(1, &texture);
        gl.GenFramebuffers(1, &framebuffer);
    }

    ~MoviePicture()
    {
        gl.BindFramebuffer(GL_FRAMEBUFFER, 0);
        gl.DeleteFramebuffers(1, &framebuffer);
        gl.DeleteTextures(1, &texture);
    }

    void Set(const THEORAPLAY_VideoFrame& frame)
    {
        width = frame.width;
        height = frame.height;
        gl.ActiveTexture(GL_TEXTURE0);
        gl.BindTexture(GL_TEXTURE_2D, texture);
        gl.TexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, frame.pixels);
        gl.TexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, 0);
        gl.BindFramebuffer(GL_READ_FRAMEBUFFER, framebuffer);
        gl.FramebufferTexture2D(GL_READ_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, texture, 0);
    }

    // As large as fits, black without a frame
    void Show()
    {
        gl.BindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
        gl.ClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        gl.Clear(GL_COLOR_BUFFER_BIT);
        if (width) {
            SDL_Rect area = FitIntoWindow(width, height);
            gl.BindFramebuffer(GL_READ_FRAMEBUFFER, framebuffer);
            gl.BlitFramebuffer(0, height, width, 0, area.x, area.y, area.x + area.w, area.y + area.h, GL_COLOR_BUFFER_BIT, GL_LINEAR);
        }
        SDL_GL_SwapWindow(GetGameWindow());
    }

private:
    GLuint texture, framebuffer;
    int width = 0, height = 0;
};

static void HandleEvents()
{
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        if (HandleWindowEvent(event))
            continue;
        if (event.type == SDL_EVENT_QUIT || event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED) {
            mainWindow->active = false;
            isPlaying = false;
        } else if (event.type == SDL_EVENT_KEY_UP) {
            tas::FilterKey(tas::Key::Up, devices::GetKey(event), false);
        } else if (event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat && !(event.key.mod & SDL_KMOD_ALT)) {
            tas::FilterKey(tas::Key::Down, devices::GetKey(event), false); // such as the one that starts a recording
            isPlaying = false;
        }
    }
}

bool PlayFullscreenMovie(HWND window, const String& file)
{
    if (isPlaying || tas::IsSession() || !mainWindow->active)
        return false;
    std::string name = file.Text(); // the disc's file
    name = "Movies/" + name.substr(name.find_last_of('\\') + 1);
    name = std::filesystem::path(name).replace_extension(".ogv").string();
    THEORAPLAY_Decoder* movie = THEORAPLAY_startDecodeFile(name.c_str(), 30, THEORAPLAY_VIDFMT_RGBA, NULL, 1);
    if (!movie)
        return false;

    isPlaying = true;
    {
        MovieSound sound;
        MoviePicture picture;
        const THEORAPLAY_VideoFrame* frame = NULL;
        unsigned int end = 0;
        Uint64 start = 0;
        while (isPlaying) {
            HandleEvents();
            while (const THEORAPLAY_AudioPacket* packet = THEORAPLAY_getAudio(movie)) {
                sound.Add(*packet);
                THEORAPLAY_freeAudio(packet);
            }
            if (!start && (THEORAPLAY_availableVideo(movie) >= 15 || !THEORAPLAY_isDecoding(movie)))
                start = SDL_GetTicks();
            if (start) {
                sound.Play();
                unsigned int now = (unsigned int)(SDL_GetTicks() - start);
                while (frame || (frame = THEORAPLAY_getVideo(movie))) {
                    if (frame->playms > now)
                        break;
                    end = frame->playms + (unsigned int)(1000 / frame->fps);
                    picture.Set(*frame);
                    THEORAPLAY_freeVideo(frame);
                    frame = NULL;
                }
                if (!frame && now >= end && !THEORAPLAY_isDecoding(movie))
                    break;
            }
            picture.Show();
            SDL_Delay(5);
        }
        if (frame)
            THEORAPLAY_freeVideo(frame);
    }
    isPlaying = false;
    THEORAPLAY_stopDecode(movie);
    devices::Clear();
    return true;
}

bool Movie_IsPlaying()
{
    return isPlaying;
}

void Movie_RequestStop()
{
    isPlaying = false;
}
