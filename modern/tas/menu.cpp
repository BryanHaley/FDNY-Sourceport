// The menu of recordings: finds and plays them, controls the one that plays, and changes the keys
#include "library.h"
#include "session.h"
#include "../../fdny/Window.h"
#include "../../genesis3d/Engine/Drivers/GL33Drv/GL33DrvGame.h"
#include "../game_window.h"
#include "../panel.h"
#include "../settings.h"
#include "imgui.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <chrono>
#include <ctime>
#include <filesystem>
#include <memory>
#include <mutex>

namespace fs = std::filesystem;
using tas::library::Recording;

static std::unique_ptr<Panel> panel;
static std::vector<Recording> recordings;
static int chosen = -1;
static bool asksNow; // Esc is for the question that is open
static bool showsMore;                  // while a script plays: more than the bar
static const tas::KeyChoice* waitsFor; // the choice that gets the next key
static std::string message;             // what came of the last button
static Recording subject;               // of the question or dialog that is open

// What the player chose in a dialog, and what for
enum class Wish { None, Play, Export, Import, Record, StopRecording };
static std::mutex answerGuard;
static std::string answer;
static Wish answered;

static void FindRecordings(const std::string& name = "")
{
    recordings = tas::library::Find();
    chosen = -1;
    for (int i = 0; i < (int)recordings.size(); i++) {
        if (recordings[i].name == name || fs::path(recordings[i].path).parent_path().filename() == name)
            chosen = i;
    }
}

static void Play(const std::string& path)
{
    if (path.empty())
        return;
    tas::SetSpeed(1);
    tas::Restart(tas::Mode::Playing, path);
}

static void SDLCALL OnAnswer(void* wish, const char* const* files, int)
{
    std::lock_guard<std::mutex> lock(answerGuard);
    if (!files || !files[0])
        return;
    answer = files[0];
    answered = (Wish)(intptr_t)wish;
}

static const SDL_DialogFileFilter zipFilters[] = {{"Zips", "zip"}, {"All files", "*"}};

static std::string GetZipFolder()
{
    std::error_code error;
    if (!tas::settings.zipFolder.empty() && fs::exists(fs::u8path(tas::settings.zipFolder), error))
        return tas::settings.zipFolder;
    const char* desktop = SDL_GetUserFolder(SDL_FOLDER_DESKTOP);
    return desktop ? desktop : "";
}

static void AskForFile(Wish wish)
{
    static std::string place; // the dialog reads it later
    if (wish == Wish::Export) {
        place = (fs::u8path(GetZipFolder()) / (subject.name + ".zip")).u8string();
        SDL_ShowSaveFileDialog(OnAnswer, (void*)wish, GetGameWindow(), zipFilters, 2, place.c_str());
    } else if (wish == Wish::Import) {
        place = (fs::u8path(GetZipFolder()) / "").u8string();
        SDL_ShowOpenFileDialog(OnAnswer, (void*)wish, GetGameWindow(), zipFilters, 2, place.c_str(), false);
    } else {
        static const SDL_DialogFileFilter filters[] = {{"Recordings", "fdnytas"}, {"All files", "*"}};
        std::error_code error;
        place = (fs::absolute(fs::exists(tas::settings.recordFolder, error) ? tas::settings.recordFolder : "tas", error).make_preferred() / "").u8string();
        SDL_ShowOpenFileDialog(OnAnswer, (void*)wish, GetGameWindow(), filters, 2, place.c_str(), false);
    }
}

// Does what a dialog was for. Not in the middle of a picture, as it may start the program again.
static void TakeAnswer()
{
    std::string file;
    Wish wish;
    {
        std::lock_guard<std::mutex> lock(answerGuard);
        file.swap(answer);
        wish = answered;
        answered = Wish::None;
    }
    if (wish == Wish::Play) {
        Play(fs::u8path(file).string());
    } else if (wish == Wish::Export) {
        if (fs::u8path(file).extension().empty())
            file += ".zip";
        message = tas::library::Export(subject, file);
        if (message.empty())
            message = "Saved " + file;
        tas::RememberZipFolder(fs::u8path(file).parent_path().u8string());
    } else if (wish == Wish::Import) {
        std::string name;
        message = tas::library::Import(file, name);
        if (message.empty())
            message = "Added " + name;
        FindRecordings(name);
    } else if (wish == Wish::Record) {
        tas::StartRecording();
    } else if (wish == Wish::StopRecording) {
        std::string name = fs::path(tas::GetSessionFile()).stem().string();
        gameClock.GetTimer()->Resume();
        tas::StopRecording();
        gameClock.GetTimer()->Pause();
        message = "Saved " + name;
        FindRecordings(name);
    }
}

// Does it after the picture, like what a dialog was for
static void WishFor(Wish wish)
{
    std::lock_guard<std::mutex> lock(answerGuard);
    answered = wish;
}

static void DrawQuestion()
{
    if (!ImGui::BeginPopupModal("Delete recording", NULL, ImGuiWindowFlags_AlwaysAutoResize | ImGuiWindowFlags_NoMove))
        return;
    ImGui::Text("Are you sure you want to delete %s?", subject.name.c_str());
    ImGui::TextDisabled("Its state log and saved games go too. This can't be undone.");
    ImVec2 button(140 * panel->scale, 34 * panel->scale);
    if (ImGui::Button("Delete", button)) {
        std::string problem = tas::library::Delete(subject);
        message = problem.empty() ? "Deleted " + subject.name : problem;
        FindRecordings();
        ImGui::CloseCurrentPopup();
    }
    ImGui::SameLine();
    if (ImGui::Button("Keep it", button))
        ImGui::CloseCurrentPopup();
    ImGui::SetItemDefaultFocus();
    ImGui::EndPopup();
}

static void DrawRecordings()
{
    float scale = panel->scale;
    bool asks = false;
    if (ImGui::BeginChild("recordings", ImVec2(0, -74 * scale), ImGuiChildFlags_Borders)) {
        if (recordings.empty())
            ImGui::TextWrapped("There are none yet. %s starts one, and ends it.", tas::GetKeyName(tas::settings.recordKey).c_str());
        const ImVec2 button(76 * scale, 26 * scale);
        const float space = ImGui::GetStyle().ItemSpacing.x, right = ImGui::GetContentRegionMax().x;
        for (int i = 0; i < (int)recordings.size(); i++) {
            const Recording& recording = recordings[i];
            ImGui::PushID(recording.path.c_str());
            ImGui::PushStyleVar(ImGuiStyleVar_SelectableTextAlign, ImVec2(0, 0.5f));
            if (ImGui::Selectable(recording.name.c_str(), i == chosen, ImGuiSelectableFlags_AllowDoubleClick,
                    ImVec2(right - ImGui::GetCursorPosX() - 2 * (button.x + space), button.y))) {
                chosen = i;
                if (ImGui::IsMouseDoubleClicked(ImGuiMouseButton_Left))
                    Play(recording.path);
            }
            ImGui::PopStyleVar();
            ImGui::SetItemTooltip("%s", recording.path.c_str());
            ImGui::SameLine(right - 2 * (button.x + space) - ImGui::CalcTextSize(recording.date.c_str()).x - space);
            ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(4 * scale, (button.y - ImGui::GetFontSize()) / 2));
            ImGui::AlignTextToFramePadding();
            ImGui::TextDisabled("%s", recording.date.c_str());
            ImGui::SameLine(right - 2 * button.x - space);
            if (ImGui::Button("Export", button)) {
                subject = recording;
                AskForFile(Wish::Export);
            }
            ImGui::SetItemTooltip("Save it as a zip, with all that another copy of the game needs to play it");
            ImGui::SameLine(right - button.x);
            if (ImGui::Button("Delete", button)) {
                subject = recording;
                asks = true;
            }
            ImGui::PopStyleVar();
            ImGui::PopID();
        }
    }
    ImGui::EndChild();
    if (asks)
        ImGui::OpenPopup("Delete recording");
    ImGui::SetNextWindowPos(ImGui::GetMainViewport()->GetCenter(), ImGuiCond_Always, ImVec2(0.5f, 0.5f));
    DrawQuestion();
    ImVec2 button((ImGui::GetContentRegionAvail().x - 3 * ImGui::GetStyle().ItemSpacing.x) / 4, 36 * scale);
    ImGui::BeginDisabled(chosen < 0);
    if (ImGui::Button("Play", button))
        Play(recordings[chosen].path);
    ImGui::EndDisabled();
    ImGui::SameLine();
    if (ImGui::Button("Record", button))
        WishFor(Wish::Record);
    ImGui::SetItemTooltip("Start the game again, and record what you play. %s does this too.", tas::GetKeyName(tas::settings.recordKey).c_str());
    ImGui::SameLine();
    if (ImGui::Button("Another file...", button))
        AskForFile(Wish::Play);
    ImGui::SameLine();
    if (ImGui::Button("Import zip...", button))
        AskForFile(Wish::Import);
    ImGui::SetItemTooltip("Add a recording that was exported, here or on another computer");
    ImGui::TextDisabled("%s", message.empty() ? "The game starts again to play a recording, or to make one." : message.c_str());
}

static void DrawKeys()
{
    float scale = panel->scale, middle = ImGui::GetContentRegionAvail().x * 0.55f;
    for (const tas::KeyChoice& choice : tas::GetKeyChoices()) {
        ImGui::AlignTextToFramePadding();
        ImGui::TextUnformatted(choice.title);
        ImGui::SameLine(middle);
        std::string label = waitsFor == &choice ? "Press a key..." : tas::GetKeyName(*choice.key);
        if (ImGui::Button((label + "##" + choice.name).c_str(), ImVec2(-1, 28 * scale)))
            waitsFor = waitsFor == &choice ? NULL : &choice;
    }
}

static void DrawTabs()
{
    if (!ImGui::BeginTabBar("tabs"))
        return;
    if (ImGui::BeginTabItem("Recordings")) {
        waitsFor = NULL;
        DrawRecordings();
        ImGui::EndTabItem();
    }
    if (ImGui::BeginTabItem("Keys")) {
        DrawKeys();
        ImGui::EndTabItem();
    }
    ImGui::EndTabBar();
}

// What controls the script that plays
static void DrawPlayer()
{
    float scale = panel->scale;
    unsigned int played, all;
    tas::script::GetProgress(played, all);
    std::string progress = std::to_string(played) + " of " + std::to_string(all) + " frames";
    ImGui::ProgressBar(all ? (float)played / all : 0.0f, ImVec2(-1, 22 * scale), progress.c_str());
    ImVec2 button(104 * scale, 32 * scale);
    if (ImGui::Button(tas::IsPaused() ? "Play" : "Pause", button))
        tas::SetPaused(!tas::IsPaused());
    ImGui::SameLine();
    if (ImGui::Button("One frame", button))
        tas::StepOnce();
    ImGui::SameLine();
    if (ImGui::Button("Restart", button))
        Play(tas::script::GetPath());
    ImGui::SameLine();
    if (ImGui::Button("Stop", button))
        tas::StopPlaying();
    static const struct {
        const char* name;
        int speed;
    } speeds[] = {{"1x", 1}, {"2x", 2}, {"5x", 5}, {"10x", 10}, {"Max", 0}};
    for (auto& choice : speeds) {
        ImGui::SameLine(0, choice.speed == 1 ? 24 * scale : -1);
        if (ImGui::RadioButton(choice.name, tas::GetSpeed() == choice.speed))
            tas::SetSpeed(choice.speed);
    }
    ImGui::SameLine(ImGui::GetContentRegionMax().x - button.x);
    if (ImGui::Button(showsMore ? "Less" : "More", button)) {
        showsMore = !showsMore;
        waitsFor = NULL;
    }
}

// Recordings are left alone while one is made
static void DrawRecorder()
{
    float scale = panel->scale;
    ImGui::TextWrapped("Stop recording to play, export, import or delete recordings. What you recorded so far is saved.");
    ImGui::TextDisabled("%u frames", tas::GetFrame());
    ImVec2 button((ImGui::GetContentRegionAvail().x - ImGui::GetStyle().ItemSpacing.x) / 2, 36 * scale);
    if (ImGui::Button("Stop recording", button))
        WishFor(Wish::StopRecording);
    ImGui::SameLine();
    if (ImGui::Button("Keep recording", button))
        tas::menu::Toggle();
}

static bool IsAsking()
{
    return ImGui::IsPopupOpen(NULL, ImGuiPopupFlags_AnyPopupId | ImGuiPopupFlags_AnyPopupLevel);
}

static void Draw()
{
    bool plays = tas::GetMode() == tas::Mode::Playing;
    if (tas::GetMode() == tas::Mode::Recording) {
        panel->SetSize(560, 190, false);
        panel->Begin("Recording");
        DrawRecorder();
        asksNow = false;
        panel->End();
        return;
    }
    if (!plays)
        panel->SetSize(760, 640, false);
    else
        panel->SetSize(980, showsMore ? 640 : 150, true);
    panel->Begin(plays ? fs::path(tas::script::GetPath()).stem().string().c_str() : "Recordings");
    if (plays)
        DrawPlayer();
    if (!plays || showsMore) {
        float below = plays ? 0 : 46 * panel->scale;
        ImGui::BeginChild("tabs", ImVec2(0, -below));
        DrawTabs();
        ImGui::EndChild();
    }
    if (!plays) {
        if (ImGui::Button("Back to the game", ImVec2(-1, 36 * panel->scale)))
            tas::menu::Toggle();
    }
    asksNow = IsAsking();
    panel->End();
}

static bool wantsOpen;

static void HidePanel()
{
    GL33Drv_SetOverlayHook(NULL);
    panel.reset();
    waitsFor = NULL;
    devices::Clear();
    HoldMouse(true);
}

void tas::menu::Toggle()
{
    if (!tas::IsHidden())
        wantsOpen = !wantsOpen;
}

bool tas::menu::IsOpen()
{
    return wantsOpen;
}

// A key for the choice that waits for one. If another has it, they change places.
static void TakeKey(const SDL_Event& event)
{
    int key = devices::GetKey(event);
    if (key && key != VK_ESCAPE) {
        for (const tas::KeyChoice& choice : tas::GetKeyChoices()) {
            if (*choice.key == key)
                *choice.key = *waitsFor->key;
        }
        *waitsFor->key = key;
        tas::SaveKeys();
    }
    waitsFor = NULL;
}

bool tas::menu::OnEvent(const SDL_Event& event)
{
    if (!panel)
        return false;
    bool isKey = event.type == SDL_EVENT_KEY_DOWN || event.type == SDL_EVENT_KEY_UP;
    static SDL_Scancode takenKey; // its release is not for the game either
    if (event.type == SDL_EVENT_KEY_DOWN && waitsFor && !event.key.repeat) {
        takenKey = event.key.scancode;
        // F10 is for the display settings
        if (takenKey != SDL_SCANCODE_F10)
            TakeKey(event);
        return true;
    }
    if (isKey && event.key.scancode == takenKey) {
        if (event.type == SDL_EVENT_KEY_UP)
            takenKey = SDL_SCANCODE_UNKNOWN;
        return true;
    }
    panel->OnEvent(event);
    if (isKey)
        return event.key.scancode == SDL_SCANCODE_F10;
    return event.type >= SDL_EVENT_MOUSE_MOTION && event.type <= SDL_EVENT_MOUSE_WHEEL;
}

// Until the menu is closed or a script plays
static void RunAlone()
{
    gameClock.GetTimer()->Pause();
    while (wantsOpen && mainWindow->active) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (HandleWindowEvent(event) || tas::menu::OnEvent(event))
                continue;
            if (event.type == SDL_EVENT_QUIT || event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED)
                mainWindow->active = false;
            else if (event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat && !asksNow
                && (event.key.key == SDLK_ESCAPE || devices::GetKey(event) == tas::settings.menuKey))
                wantsOpen = false;
            else if (event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat && !asksNow
                && devices::GetKey(event) == tas::settings.recordKey)
                WishFor(tas::GetMode() == tas::Mode::Recording ? Wish::StopRecording : Wish::Record);
        }
        TakeAnswer();
        // The frames of a recording all count, so there the picture stays
        if (tas::IsActive())
            GL33Drv_Present();
        else
            game->GetRender()->RenderFrame(NULL);
        SDL_Delay(10);
    }
    tas::ReleaseKeys();
    gameClock.GetTimer()->Resume();
}

void tas::menu::Update()
{
    static bool started;
    if (!started) {
        const char* value = getenv("FDNYTAS_MENU");
        wantsOpen = value && *value && IsSession() && !IsHidden();
        started = true;
    }
    if (wantsOpen && !panel) {
        message = GetStatus();
        FindRecordings();
        HoldMouse(false);
        panel = std::make_unique<Panel>(980.0f, 150.0f);
        GL33Drv_SetOverlayHook(Draw);
    }
    if (panel && wantsOpen && GetMode() != Mode::Playing && !WillStart())
        RunAlone();
    if (panel && GetMode() == Mode::Playing) {
        TakeAnswer();
    }
    if (panel && !wantsOpen)
        HidePanel();
}
