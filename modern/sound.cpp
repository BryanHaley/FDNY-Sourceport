// Plays the game's sounds with OpenAL Soft. The volumes are FMOD's, measured with the original's fmod.dll: this works out how loud a
// sound is on each side, and OpenAL mixes. FMOD mixed at 22050 Hz, which was harsher in the high tones. That isn't copied.
#include "sound.h"
#include "AL/al.h"
#include "AL/alc.h"
#include "AL/alext.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <atomic>
#include <math.h>
#include <string.h>
#include <mutex>
#include <vector>

#define DR_MP3_IMPLEMENTATION
#define DR_MP3_NO_STDIO
#include "dr_mp3.h"

const int MAX_CHANNELS = 512;
const int FULL = 255;
const int CENTER = 128;

struct FSOUND_SAMPLE {
    ALuint buffer = 0;
    int length = 0;
    unsigned int mode = 0;
    bool isStereo = false;
    int volume = FULL;
    float nearest = 1.0f, farthest = 1000000000.0f;
};

// Music, which is decoded while it plays
struct FSOUND_STREAM {
    FSOUND_SAMPLE sample;
    void* file = NULL;
    drmp3 decoder = {};
    std::mutex guard; // OpenAL decodes it in a thread of its own
    int channel = 0;
};

struct Channel {
    ALuint source = 0;
    int count = 0; // of the sounds it has played
    FSOUND_SAMPLE* sample = NULL;
    FSOUND_STREAM* stream = NULL;
    bool paused = false;
    int volume = 0, pan = 0;
    bool hasPlace = false;
    float place[3];
};

static Channel channels[MAX_CHANNELS];
static int lastChannel = -1;
static ALCdevice* device;
static ALCcontext* context;
static bool isSilent;
static ALint resampler; // the best there is
static int masterVolume = FULL;
static float rolloff = 1.0f;
static float listener[9] = {0, 0, 0, 0, 0, 1, 0, 1, 0}; // position, front and up
static std::atomic<bool> isDeviceChanged;
static LPALCREOPENDEVICESOFT reopenDevice;
static LPALBUFFERCALLBACKSOFT setBufferCallback;

static const ALCint attributes[] = {ALC_OUTPUT_MODE_SOFT, ALC_STEREO_BASIC_SOFT, ALC_MONO_SOURCES, MAX_CHANNELS, 0};

static void ALC_APIENTRY OnSystemEvent(ALCenum event, ALCenum kind, ALCdevice*, ALCsizei, const ALCchar*, void*) noexcept
{
    isDeviceChanged = true;
}

void FSOUND_SetOutput(int output)
{
    isSilent = output == 0;
}

// Without a device the game goes on in silence
signed char FSOUND_Init(int mixRate, int maxChannels, unsigned int flags)
{
    if (isSilent)
        return 1;
    device = alcOpenDevice(NULL);
    context = device ? alcCreateContext(device, attributes) : NULL;
    if (!context || !alcMakeContextCurrent(context)) {
        FSOUND_Close();
        return 1;
    }
    setBufferCallback = (LPALBUFFERCALLBACKSOFT)alGetProcAddress("alBufferCallbackSOFT");
    alDistanceModel(AL_NONE);
    resampler = alGetInteger(AL_NUM_RESAMPLERS_SOFT) - 1;
    // Another device may become the usual one, such as headphones
    reopenDevice = (LPALCREOPENDEVICESOFT)alcGetProcAddress(device, "alcReopenDeviceSOFT");
    auto control = (LPALCEVENTCONTROLSOFT)alcGetProcAddress(NULL, "alcEventControlSOFT");
    auto setCallback = (LPALCEVENTCALLBACKSOFT)alcGetProcAddress(NULL, "alcEventCallbackSOFT");
    if (control && setCallback) {
        const ALCenum event = ALC_EVENT_TYPE_DEFAULT_DEVICE_CHANGED_SOFT;
        setCallback(OnSystemEvent, NULL);
        control(1, &event, ALC_TRUE);
    }
    return 1;
}

void FSOUND_Close()
{
    for (Channel& channel : channels) {
        if (channel.source)
            alDeleteSources(1, &channel.source);
        channel = Channel();
    }
    alcMakeContextCurrent(NULL);
    if (context)
        alcDestroyContext(context);
    if (device)
        alcCloseDevice(device);
    context = NULL;
    device = NULL;
}

int FSOUND_GetMaxChannels()
{
    return MAX_CHANNELS;
}

// The channel, if it still has the sound that the number was given for
static Channel* Find(int number)
{
    if (number < 0)
        return NULL;
    Channel& channel = channels[number & 0xfff & MAX_CHANNELS - 1];
    if (!channel.sample || number >> 12 && number >> 12 != channel.count)
        return NULL;
    if (!channel.paused) {
        ALint state = AL_STOPPED;
        if (context)
            alGetSourcei(channel.source, AL_SOURCE_STATE, &state);
        if (state == AL_STOPPED) {
            channel.sample = NULL; // it has ended
            return NULL;
        }
    }
    return &channel;
}

// FMOD had whole numbers up to 255 for each side
static void UpdateVolume(Channel& channel)
{
    if (!context)
        return;
    int volume = channel.volume, pan = channel.pan;
    const FSOUND_SAMPLE& sample = *channel.sample;
    if (!channel.stream && !(sample.mode & FSOUND_2D)) {
        if (sample.isStereo)
            pan = FSOUND_STEREOPAN;
        else if (channel.hasPlace) {
            const float *front = &listener[3], *up = &listener[6];
            float right[3] = {up[1] * front[2] - up[2] * front[1], up[2] * front[0] - up[0] * front[2], up[0] * front[1] - up[1] * front[0]};
            float distance = 0.0f, side = 0.0f, length = 0.0f;
            for (int i = 0; i < 3; i++) {
                float way = channel.place[i] - listener[i];
                distance += way * way;
                side += way * right[i];
                length += right[i] * right[i];
            }
            distance = sqrtf(distance);
            pan = CENTER;
            if (distance > 0.0f && length > 0.0f)
                pan = std::clamp((int)lroundf(CENTER + 127.0f * side / (distance * sqrtf(length))), 0, FULL);
            distance = std::min(distance, sample.farthest);
            if (distance > sample.nearest)
                volume = (int)(volume * sample.nearest / (sample.nearest + rolloff * (distance - sample.nearest)));
        }
    }
    volume = volume * masterVolume / FULL;
    int left = volume, right = volume;
    if (pan != FSOUND_STEREOPAN) {
        left = volume * (FULL - pan) / FULL;
        right = volume * pan / FULL;
    }
    int most = std::max(left, right);
    alSourcef(channel.source, AL_GAIN, most / 256.0f);
    if (most)
        alSourcef(channel.source, AL_PAN_SOFT, left < right ? 1.0f - (float)left / right : (float)right / left - 1.0f);
}

void FSOUND_SetSFXMasterVolume(int volume)
{
    masterVolume = std::clamp(volume, 0, FULL);
    for (int i = 0; i < MAX_CHANNELS; i++) {
        if (Channel* channel = Find(i))
            UpdateVolume(*channel);
    }
}

int FSOUND_GetSFXMasterVolume()
{
    return masterVolume;
}

//
// Sound files
//

// The part of a WAV file that repeats, if it says so
static bool FindLoop(const Uint8* file, size_t size, int& start, int& end)
{
    Uint32 length;
    for (size_t at = 12; at + 8 <= size; at += 8 + length + (length & 1)) {
        memcpy(&length, file + at + 4, 4);
        if (memcmp(file + at, "smpl", 4) == 0 && length >= 60 && at + 8 + length <= size) {
            Uint32 chunk[15]; // the loop's start and end are its 12th and 13th number
            memcpy(chunk, file + at + 8, sizeof(chunk));
            start = chunk[11];
            end = chunk[12] + 1;
            return chunk[7] != 0;
        }
    }
    return false;
}

FSOUND_SAMPLE* FSOUND_Sample_Load(int index, const char* name, unsigned int mode, int memory)
{
    SDL_AudioSpec format;
    Uint8* data = NULL;
    Uint32 size;
    size_t fileSize;
    Uint8* file = (Uint8*)SDL_LoadFile(name, &fileSize);
    if (!file || !SDL_LoadWAV_IO(SDL_IOFromConstMem(file, fileSize), true, &format, &data, &size)
        || format.format != SDL_AUDIO_U8 && format.format != SDL_AUDIO_S16LE) {
        SDL_free(data);
        SDL_free(file);
        return NULL;
    }
    FSOUND_SAMPLE* sample = new FSOUND_SAMPLE;
    const int width = SDL_AUDIO_BYTESIZE(format.format) * format.channels; // of a sample for all sides
    sample->isStereo = format.channels == 2;
    sample->length = size / width;
    sample->mode = mode;
    int loop[2] = {0, sample->length};
    if (FindLoop(file, fileSize, loop[0], loop[1]))
        sample->mode |= FSOUND_LOOP_NORMAL;
    for (int& end : loop)
        end = std::clamp(end, 0, sample->length);

    // A sound that doesn't repeat ends at once. OpenAL would fade it out, unless there is some silence after it.
    std::vector<Uint8> samples((sample->length + format.freq / 100) * width, (Uint8)SDL_GetSilenceValueForFormat(format.format));
    memcpy(samples.data(), data, sample->length * width);
    if (context) {
        alGenBuffers(1, &sample->buffer);
        ALenum kind = format.format == SDL_AUDIO_U8 ? (sample->isStereo ? AL_FORMAT_STEREO8 : AL_FORMAT_MONO8)
                                                    : (sample->isStereo ? AL_FORMAT_STEREO16 : AL_FORMAT_MONO16);
        alBufferData(sample->buffer, kind, samples.data(), (ALsizei)samples.size(), format.freq);
        alBufferiv(sample->buffer, AL_LOOP_POINTS_SOFT, loop);
    }
    SDL_free(data);
    SDL_free(file);
    return sample;
}

static void StopSample(FSOUND_SAMPLE* sample)
{
    for (int i = 0; i < MAX_CHANNELS; i++) {
        if (channels[i].sample == sample)
            FSOUND_StopSound(i);
    }
}

void FSOUND_Sample_Free(FSOUND_SAMPLE* sample)
{
    if (!sample)
        return;
    StopSample(sample);
    if (sample->buffer)
        alDeleteBuffers(1, &sample->buffer);
    delete sample;
}

int FSOUND_Sample_GetLength(FSOUND_SAMPLE* sample)
{
    return sample->length;
}

unsigned int FSOUND_Sample_GetMode(FSOUND_SAMPLE* sample)
{
    return sample->mode;
}

void FSOUND_Sample_SetLoopMode(FSOUND_SAMPLE* sample, unsigned int mode)
{
    sample->mode = sample->mode & ~FSOUND_LOOP_NORMAL | mode;
}

void FSOUND_Sample_SetMinMaxDistance(FSOUND_SAMPLE* sample, float nearest, float farthest)
{
    sample->nearest = nearest;
    sample->farthest = farthest;
}

void FSOUND_Sample_SetDefaults(FSOUND_SAMPLE* sample, int frequency, int volume, int pan, int priority)
{
    if (volume >= 0)
        sample->volume = std::min(volume, FULL);
}

//
// Music
//

static ALsizei AL_APIENTRY Decode(void* user, void* data, ALsizei size) noexcept
{
    FSOUND_STREAM& stream = *(FSOUND_STREAM*)user;
    std::lock_guard<std::mutex> lock(stream.guard);
    const int width = 2 * stream.decoder.channels;
    int wanted = size / width, count = 0;
    bool again = false; // whether it has just gone back to the start
    while (count < wanted) {
        int got = (int)drmp3_read_pcm_frames_s16(&stream.decoder, wanted - count, (drmp3_int16*)data + count * stream.decoder.channels);
        count += got;
        if (got == 0 && (again || !drmp3_seek_to_pcm_frame(&stream.decoder, 0)))
            break;
        again = got == 0;
    }
    return count * width;
}

FSOUND_STREAM* FSOUND_Stream_OpenFile(const char* name, unsigned int mode, int memory)
{
    FSOUND_STREAM* stream = new FSOUND_STREAM;
    size_t size;
    stream->file = SDL_LoadFile(name, &size);
    if (!stream->file || !drmp3_init_memory(&stream->decoder, stream->file, size, NULL)) {
        SDL_free(stream->file);
        delete stream;
        return NULL;
    }
    stream->sample.mode = mode;
    stream->sample.isStereo = stream->decoder.channels == 2;
    stream->sample.length = stream->decoder.sampleRate * 2 / 5; // FMOD showed the part that it had in memory
    if (context) {
        alGenBuffers(1, &stream->sample.buffer);
        setBufferCallback(stream->sample.buffer, stream->sample.isStereo ? AL_FORMAT_STEREO16 : AL_FORMAT_MONO16, stream->decoder.sampleRate,
            Decode, stream);
    }
    return stream;
}

void FSOUND_Stream_Close(FSOUND_STREAM* stream)
{
    if (!stream)
        return;
    StopSample(&stream->sample);
    if (stream->sample.buffer)
        alDeleteBuffers(1, &stream->sample.buffer);
    drmp3_uninit(&stream->decoder);
    SDL_free(stream->file);
    delete stream;
}

//
// Channels
//

static int Play(FSOUND_SAMPLE* sample, FSOUND_STREAM* stream, bool paused)
{
    int index = lastChannel;
    do {
        index = (index + 1) % MAX_CHANNELS;
        if (index == lastChannel)
            return 0; // all are busy
    } while (Find(index));
    lastChannel = index;

    Channel& channel = channels[index];
    channel.count = channel.count % 0x7fff + 1;
    channel.sample = sample;
    channel.stream = stream;
    channel.paused = true;
    channel.volume = sample->volume;
    channel.pan = sample->isStereo ? FSOUND_STEREOPAN : CENTER;
    channel.hasPlace = false;
    if (context) {
        if (!channel.source) {
            alGenSources(1, &channel.source);
            alSourcei(channel.source, AL_DIRECT_CHANNELS_SOFT, AL_TRUE);
            alSourcei(channel.source, AL_PANNING_ENABLED_SOFT, AL_TRUE);
            alSourcei(channel.source, AL_SOURCE_RELATIVE, AL_TRUE);
            alSourcei(channel.source, AL_SOURCE_RESAMPLER_SOFT, resampler);
        }
        alSourceRewind(channel.source);
        alSourcei(channel.source, AL_BUFFER, sample->buffer);
        alSourcei(channel.source, AL_LOOPING, !stream && sample->mode & FSOUND_LOOP_NORMAL ? AL_TRUE : AL_FALSE);
    }
    UpdateVolume(channel);
    const int number = channel.count << 12 | index;
    if (!paused)
        FSOUND_SetPaused(number, 0);
    return number;
}

int FSOUND_PlaySoundEx(int channel, FSOUND_SAMPLE* sample, FSOUND_DSPUNIT* unit, signed char paused)
{
    return Play(sample, NULL, paused != 0);
}

int FSOUND_Stream_PlayEx(int channel, FSOUND_STREAM* stream, FSOUND_DSPUNIT* unit, signed char paused)
{
    StopSample(&stream->sample);
    {
        std::lock_guard<std::mutex> lock(stream->guard);
        drmp3_seek_to_pcm_frame(&stream->decoder, 0);
    }
    return Play(&stream->sample, stream, paused != 0);
}

void FSOUND_StopSound(int number)
{
    Channel* channel = Find(number);
    if (!channel)
        return;
    if (context) {
        alSourceStop(channel->source);
        alSourcei(channel->source, AL_BUFFER, 0);
    }
    channel->sample = NULL;
}

void FSOUND_SetPaused(int number, signed char paused)
{
    Channel* channel = Find(number);
    if (!channel || channel->paused == (paused != 0))
        return;
    channel->paused = paused != 0;
    if (!context)
        return;
    if (paused)
        alSourcePause(channel->source);
    else
        alSourcePlay(channel->source);
}

void FSOUND_SetVolume(int number, int volume)
{
    if (Channel* channel = Find(number)) {
        channel->volume = std::clamp(volume, 0, FULL);
        UpdateVolume(*channel);
    }
}

int FSOUND_GetVolume(int number)
{
    Channel* channel = Find(number);
    return channel ? channel->volume : 0;
}

void FSOUND_SetPan(int number, int pan)
{
    if (Channel* channel = Find(number)) {
        channel->pan = pan == FSOUND_STEREOPAN ? pan : std::clamp(pan, 0, FULL);
        UpdateVolume(*channel);
    }
}

void FSOUND_SetCurrentPosition(int number, unsigned int position)
{
    Channel* channel = Find(number);
    if (!channel || !channel->sample->length)
        return;
    position %= channel->sample->length;
    if (channel->stream) {
        std::lock_guard<std::mutex> lock(channel->stream->guard);
        drmp3_seek_to_pcm_frame(&channel->stream->decoder, position);
    } else if (context) {
        alSourcei(channel->source, AL_SAMPLE_OFFSET, position);
    }
}

signed char FSOUND_IsPlaying(int number)
{
    return Find(number) != NULL;
}

FSOUND_SAMPLE* FSOUND_GetCurrentSample(int number)
{
    Channel* channel = Find(number);
    return channel ? channel->sample : NULL;
}

//
// Places
//

void FSOUND_3D_SetAttributes(int number, const float* position, const float* velocity)
{
    if (Channel* channel = Find(number)) {
        std::copy_n(position, 3, channel->place);
        channel->hasPlace = true;
        UpdateVolume(*channel);
    }
}

void FSOUND_3D_Listener_SetAttributes(const float* position, const float* velocity, float frontX, float frontY, float frontZ, float upX,
    float upY, float upZ)
{
    const float all[9] = {position[0], position[1], position[2], frontX, frontY, frontZ, upX, upY, upZ};
    std::copy_n(all, 9, listener);
}

void FSOUND_3D_Listener_GetAttributes(float* position, float* velocity, float* frontX, float* frontY, float* frontZ, float* upX,
    float* upY, float* upZ)
{
    std::copy_n(listener, 3, position);
    std::fill_n(velocity, 3, 0.0f);
    float* const axes[6] = {frontX, frontY, frontZ, upX, upY, upZ};
    for (int i = 0; i < 6; i++) {
        if (axes[i])
            *axes[i] = listener[3 + i];
    }
}

void FSOUND_3D_Listener_SetRolloffFactor(float factor)
{
    rolloff = factor;
}

void FSOUND_3D_Listener_SetDistanceFactor(float factor)
{
}

// Called in each frame
void FSOUND_3D_Update()
{
    if (!context)
        return;
    if (isDeviceChanged.exchange(false) && reopenDevice)
        reopenDevice(device, NULL, attributes);
    alcSuspendContext(context); // so that all of it changes at once
    for (int i = 0; i < MAX_CHANNELS; i++) {
        if (channels[i].hasPlace && Find(i))
            UpdateVolume(channels[i]);
    }
    alcProcessContext(context);
}
