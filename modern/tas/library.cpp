#include "library.h"
#include "session.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <chrono>
#include <ctime>
#include <fstream>
#include <iterator>

namespace fs = std::filesystem;
using tas::library::Recording;

const char SCRIPT[] = ".fdnytas", LOG[] = ".log", PROFILE[] = ".rb";
const char PACKING[] = "tas/_packing"; // what goes into a zip or comes out of one, for a moment
const char* const settingFiles[] = {"FDNYFirefighter.cfg", "fdnytas.ini"};

static void Add(std::vector<Recording>& recordings, const fs::path& file)
{
    std::error_code error;
    if (file.extension() != SCRIPT)
        return;
    Recording found = {fs::path(file).make_preferred().string(), file.stem().string(), "", fs::last_write_time(file, error)};
    auto ago = std::chrono::duration_cast<std::chrono::seconds>(fs::file_time_type::clock::now() - found.time);
    time_t time = std::time(NULL) - (time_t)ago.count();
    char date[32];
    if (tm* local = localtime(&time)) {
        strftime(date, sizeof(date), "%Y-%m-%d %H:%M", local);
        found.date = date;
    }
    recordings.push_back(found);
}

std::vector<Recording> tas::library::Find()
{
    std::vector<Recording> recordings;
    std::error_code error;
    for (auto& entry : fs::directory_iterator("tas", error))
        Add(recordings, entry.path());
    for (auto& folder : fs::directory_iterator(settings.recordFolder, error)) {
        Add(recordings, folder.path());
        std::error_code noFolder;
        for (auto& entry : fs::directory_iterator(folder.path(), noFolder))
            Add(recordings, entry.path());
    }
    std::sort(recordings.begin(), recordings.end(), [](const Recording& a, const Recording& b) { return a.time > b.time; });
    return recordings;
}

// Whether the folder that a script is in belongs to it alone
static bool HasOwnFolder(const fs::path& script)
{
    fs::path folder = script.parent_path();
    std::error_code error;
    if (folder.empty() || !fs::equivalent(folder.parent_path(), tas::settings.recordFolder, error))
        return false;
    int scripts = 0;
    for (auto& entry : fs::directory_iterator(folder, error))
        scripts += entry.path().extension() == SCRIPT;
    return scripts == 1;
}

std::string tas::library::Delete(const Recording& recording)
{
    fs::path script = recording.path;
    std::error_code error;
    if (GetMode() == Mode::Recording && fs::equivalent(script, GetSessionFile(), error))
        return "This one is still being recorded.";
    if (HasOwnFolder(script)) {
        fs::remove_all(script.parent_path(), error);
    } else {
        fs::remove(script, error);
        std::error_code noLog;
        fs::remove(fs::path(script).replace_extension(LOG), noLog);
    }
    return error ? "It couldn't be deleted: " + error.message() : "";
}

// Windows has had tar since version 10, and it can read and write zips
static bool RunTar(const std::vector<std::string>& arguments)
{
    const char* windows = getenv("SystemRoot");
    std::string program = std::string(windows ? windows : "C:\\Windows") + "\\System32\\tar.exe";
    std::vector<const char*> all = {program.c_str()};
    for (const std::string& argument : arguments)
        all.push_back(argument.c_str());
    all.push_back(NULL);
    SDL_PropertiesID options = SDL_CreateProperties();
    SDL_SetPointerProperty(options, SDL_PROP_PROCESS_CREATE_ARGS_POINTER, all.data());
    SDL_SetNumberProperty(options, SDL_PROP_PROCESS_CREATE_STDIN_NUMBER, SDL_PROCESS_STDIO_NULL);
    SDL_SetNumberProperty(options, SDL_PROP_PROCESS_CREATE_STDOUT_NUMBER, SDL_PROCESS_STDIO_NULL);
    SDL_SetNumberProperty(options, SDL_PROP_PROCESS_CREATE_STDERR_NUMBER, SDL_PROCESS_STDIO_NULL);
    SDL_Process* process = SDL_CreateProcessWithProperties(options); // without a window, as it has no output
    SDL_DestroyProperties(options);
    int code = -1;
    bool ended = process && SDL_WaitProcess(process, true, &code);
    SDL_DestroyProcess(process);
    return ended && code == 0;
}

static int CopyProfiles(const fs::path& from, const fs::path& to)
{
    std::error_code error;
    int count = 0;
    for (auto& file : fs::directory_iterator(from, error)) {
        if (file.path().extension() != PROFILE)
            continue;
        std::error_code noCopy;
        fs::create_directories(to, noCopy);
        count += fs::copy_file(file.path(), to / file.path().filename(), fs::copy_options::overwrite_existing, noCopy);
    }
    return count;
}

// The set of saved games that a script starts with, or nothing. It is the name of a folder.
static std::string GetProfileSet(const fs::path& script)
{
    const std::string load = "load ", command = tas::script::ReadLoadCommand(script.string());
    std::string name = command.compare(0, load.size(), load) == 0 ? command.substr(load.size()) : "";
    return name.find_first_of("/\\:") == std::string::npos && name != ".." ? name : "";
}

// Only what belongs to a recording, whatever else is there
static bool CopyRecording(const fs::path& script, const fs::path& to)
{
    std::error_code error;
    fs::create_directories(to, error);
    if (!fs::copy_file(script, to / script.filename(), error))
        return false;
    fs::path from = script.parent_path(), log = fs::path(script).replace_extension(LOG);
    std::error_code ignored;
    fs::copy_file(log, to / log.filename(), ignored);
    std::string set = GetProfileSet(script);
    if (!set.empty() && !CopyProfiles(from / set, to / set))
        CopyProfiles(fs::path("tas/profiles") / set, to / set);
    for (const char* name : settingFiles)
        fs::copy_file(from / name, to / name, ignored);
    return true;
}

std::string tas::library::Export(const Recording& recording, const std::string& zip)
{
    std::error_code error;
    fs::remove_all(PACKING, error);
    fs::path made = fs::path(PACKING) / "made.zip";
    bool packed = CopyRecording(recording.path, fs::path(PACKING) / recording.name)
        && RunTar({"-a", "-c", "-f", made.string(), "-C", PACKING, recording.name});
    if (packed)
        fs::copy_file(made, fs::u8path(zip), fs::copy_options::overwrite_existing, error);
    std::string problem = !packed ? "The zip couldn't be made." : error ? "The zip couldn't be saved: " + error.message() : "";
    fs::remove_all(PACKING, error);
    return problem;
}

static std::string ReadAll(const fs::path& file)
{
    std::ifstream stream(file, std::ios::binary);
    return std::string(std::istreambuf_iterator<char>(stream), {});
}

static std::string Install(std::string& name)
{
    std::error_code error;
    fs::path script;
    for (auto& entry : fs::recursive_directory_iterator(PACKING, error)) {
        if (entry.is_regular_file() && entry.path().extension() == SCRIPT)
            script = entry.path();
    }
    if (script.empty())
        return "There is no recording in this zip.";
    const std::string wanted = script.stem().string();
    name = wanted;
    for (int number = 2;; number++) {
        fs::path folder = fs::path(tas::settings.recordFolder) / name;
        if (!fs::exists(folder, error)) {
            if (!CopyRecording(script, folder))
                return "The recording couldn't be copied.";
            std::error_code ignored;
            for (const char* kind : {SCRIPT, LOG})
                fs::rename(folder / (wanted + kind), folder / (name + kind), ignored);
            return "";
        }
        if (ReadAll(folder / (name + SCRIPT)) == ReadAll(script))
            return "This recording is already here.";
        name = wanted + " (" + std::to_string(number) + ")";
    }
}

std::string tas::library::Import(const std::string& zip, std::string& name)
{
    std::error_code error;
    fs::remove_all(PACKING, error);
    fs::create_directories(PACKING, error);
    // tar only knows the names of the system's own language
    fs::path copy = fs::path(PACKING) / "in.zip";
    fs::copy_file(fs::u8path(zip), copy, error);
    std::string problem = error || !RunTar({"-x", "-f", copy.string(), "-C", PACKING}) ? "This isn't a zip that can be read." : Install(name);
    fs::remove_all(PACKING, error);
    return problem;
}
