#include "panel.h"
#include "../fdny/Cameras.h"
#include "../fdny/Window.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GL33DrvGame.h"
#include "../genesis3d/Engine/Drivers/GL33Drv/GlFunctions.h"
#include "game_window.h"
#include "imgui.h"
#include "backends/imgui_impl_opengl3.h"
#include "backends/imgui_impl_sdl3.h"
#include "input.h"
#include "settings.h"
#include "tas/tas.h"
#include <SDL3/SDL.h>
#include <algorithm>

Panel::Panel(float width, float height) : width(width), height(height)
{
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = NULL;
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard | ImGuiConfigFlags_NavEnableGamepad;
    io.Fonts->AddFontDefaultVector();
    ImGui_ImplSDL3_InitForOpenGL(GetGameWindow(), SDL_GL_GetCurrentContext());
    ImGui_ImplOpenGL3_Init("#version 330 core");
}

Panel::~Panel()
{
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplSDL3_Shutdown();
    ImGui::DestroyContext();
}

void Panel::OnEvent(const SDL_Event& event)
{
    ImGui_ImplSDL3_ProcessEvent(&event);
}

void Panel::SetLook()
{
    ImGui::GetStyle() = ImGuiStyle();
    ImGui::StyleColorsDark();
    ImGuiStyle& look = ImGui::GetStyle();
    look.WindowPadding = ImVec2(20, 16);
    look.FramePadding = ImVec2(10, 6);
    look.ItemSpacing = ImVec2(8, 8);
    look.FrameRounding = 4;
    look.GrabRounding = 4;
    look.WindowBorderSize = 0;
    look.ScaleAllSizes(scale);
    look.FontSizeBase = 18;
    look.FontScaleMain = scale;
    look.Colors[ImGuiCol_WindowBg] = ImVec4(0.09f, 0.09f, 0.10f, 1.0f);
    look.Colors[ImGuiCol_Button] = ImVec4(0.55f, 0.12f, 0.10f, 1.0f);
    look.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.70f, 0.17f, 0.13f, 1.0f);
    look.Colors[ImGuiCol_ButtonActive] = ImVec4(0.45f, 0.09f, 0.08f, 1.0f);
    look.Colors[ImGuiCol_PlotHistogram] = ImVec4(0.70f, 0.17f, 0.13f, 1.0f);
    look.Colors[ImGuiCol_CheckMark] = ImVec4(0.95f, 0.45f, 0.30f, 1.0f);
    look.Colors[ImGuiCol_SliderGrab] = ImVec4(0.70f, 0.17f, 0.13f, 1.0f);
    look.Colors[ImGuiCol_SliderGrabActive] = ImVec4(0.95f, 0.45f, 0.30f, 1.0f);
    look.Colors[ImGuiCol_FrameBg] = ImVec4(0.20f, 0.20f, 0.22f, 1.0f);
}

void Panel::SetSize(float width, float height, bool isBar)
{
    this->width = width;
    this->height = height;
    this->isBar = isBar;
}

void Panel::Begin(const char* title)
{
    ImGuiIO& io = ImGui::GetIO();
    // A large screen gets a larger dialog, but it always fits
    scale = std::max(SDL_GetWindowDisplayScale(GetGameWindow()), io.DisplaySize.y / 900.0f);
    if (io.DisplaySize.x > 0)
        scale = std::min(scale, std::min(io.DisplaySize.x / width, io.DisplaySize.y / height));
    SetLook();
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplSDL3_NewFrame();
    ImGui::NewFrame();
    ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x / 2, isBar ? io.DisplaySize.y - 12 * scale : io.DisplaySize.y / 2), ImGuiCond_Always, ImVec2(0.5f, isBar ? 1.0f : 0.5f));
    ImGui::SetNextWindowSize(ImVec2(width * scale, height * scale));
    ImGui::Begin("main", NULL, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoSavedSettings);
    ImGui::PushFont(NULL, 26);
    ImGui::Text("%s", title);
    ImGui::PopFont();
    ImGui::Separator();
    ImGui::Dummy(ImVec2(0, 6 * scale));
}

void Panel::End()
{
    ImGui::End();
    ImGui::Render();
    ImGuiIO& io = ImGui::GetIO();
    gl.Viewport(0, 0, (int)(io.DisplaySize.x * io.DisplayFramebufferScale.x), (int)(io.DisplaySize.y * io.DisplayFramebufferScale.y));
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
}

// The sizes that full screen can have, or a window
static void DrawResolution()
{
    const bool isWindow = settings.screen == Settings::Windowed;
    int& width = isWindow ? settings.windowWidth : settings.fullWidth;
    int& height = isWindow ? settings.windowHeight : settings.fullHeight;
    const char* usual = isWindow ? "As fits" : "The desktop's";
    std::string now = width ? std::to_string(width) + " x " + std::to_string(height) : usual;
    ImGui::BeginDisabled(settings.screen == Settings::Borderless);
    if (ImGui::BeginCombo("Resolution", settings.screen == Settings::Borderless ? "The desktop's" : now.c_str())) {
        int wantedWidth = width, wantedHeight = height;
        bool chosen = ImGui::Selectable(usual, !width);
        if (chosen)
            wantedWidth = wantedHeight = 0;
        SDL_DisplayID screen = SDL_GetDisplayForWindow(GetGameWindow());
        SDL_Rect area = {};
        SDL_GetDisplayUsableBounds(screen, &area);
        int count, lastWidth = 0, lastHeight = 0;
        SDL_DisplayMode** modes = SDL_GetFullscreenDisplayModes(screen, &count);
        for (int i = 0; modes && i < count; i++) {
            const SDL_DisplayMode& mode = *modes[i];
            // There is one for each refresh rate
            if (mode.w == lastWidth && mode.h == lastHeight || mode.w < 640 || mode.h < 480 || isWindow && (mode.w > area.w || mode.h > area.h))
                continue;
            lastWidth = mode.w;
            lastHeight = mode.h;
            if (ImGui::Selectable((std::to_string(mode.w) + " x " + std::to_string(mode.h)).c_str(), mode.w == width && mode.h == height)) {
                chosen = true;
                wantedWidth = mode.w;
                wantedHeight = mode.h;
            }
        }
        SDL_free(modes);
        ImGui::EndCombo();
        if (chosen) {
            width = wantedWidth;
            height = wantedHeight;
            ApplySettings();
        }
    }
    ImGui::EndDisabled();
}

void DrawDisplaySettings(const Panel& panel)
{
    ImGui::PushItemWidth(ImGui::GetContentRegionAvail().x * 0.6f);
    static const char* const screens[] = {"Borderless", "Window", "Full screen"};
    int screen = settings.screen;
    if (ImGui::Combo("Screen", &screen, screens, 3)) {
        settings.screen = (Settings::Screen)screen;
        ApplySettings();
    }
    DrawResolution();
    DisplaySettings& display = settings.display;
    ImGui::SliderInt("Field of view", &display.fieldOfView, 50, 110, display.fieldOfView == DisplaySettings().fieldOfView ? "%d (original)" : "%d",
        ImGuiSliderFlags_AlwaysClamp);
    ImGui::SliderInt("3D resolution", &display.resolutionScale, 25, 200, "%d%%", ImGuiSliderFlags_AlwaysClamp);
    ImGui::SliderInt("HUD size", &display.hudScale, 50, 100, "%d%%", ImGuiSliderFlags_AlwaysClamp);
    if (ImGui::Checkbox("Vsync", &settings.vsync))
        ApplySettings();
    ImGui::SameLine(0, 24 * panel.scale);
    if (ImGui::Checkbox("Raw mouse input", &settings.rawMouse))
        ApplySettings();
    ImGui::PopItemWidth();
}

namespace settings_panel {

static Panel* panel;
static bool isOpen;

// Called when the game's picture is in the window
static void Draw()
{
    panel->Begin("Display");
    DrawDisplaySettings(*panel);
    ImGui::Dummy(ImVec2(0, 6 * panel->scale));
    if (ImGui::Button("Back to the game", ImVec2(ImGui::GetContentRegionAvail().x, 40 * panel->scale)))
        isOpen = false;
    panel->End();
}

void Run()
{
    if (isOpen)
        return;
    isOpen = true;
    gameClock.GetTimer()->Pause();
    HoldMouse(false);
    {
        Panel shown(560, 360);
        panel = &shown;
        GL33Drv_SetOverlayHook(Draw);
        while (isOpen && mainWindow->active) {
            SDL_Event event;
            while (SDL_PollEvent(&event)) {
                if (HandleWindowEvent(event))
                    continue;
                shown.OnEvent(event);
                if (event.type == SDL_EVENT_QUIT || event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED)
                    mainWindow->active = false;
                else if (event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat && (event.key.key == SDLK_ESCAPE || event.key.key == SDLK_F10))
                    isOpen = false;
            }
            // A session's frames all count, so there the settings only show when it goes on
            if (tas::IsActive())
                GL33Drv_Present();
            else
                game->GetRender()->RenderFrame(NULL);
            SDL_Delay(10);
        }
        GL33Drv_SetOverlayHook(NULL);
    }
    isOpen = false;
    settings.Save();
    devices::Clear();
    HoldMouse(true);
    gameClock.GetTimer()->Resume();
}
}
