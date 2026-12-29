#include "PlayerHose.h"
#include "ScreenMetrics.h"
#include "Session.h"
#ifdef FDNY_MODERN
#include "../modern/hud_layout.h"
#endif

enum { FIRE_MARK_BITMAP = 19, WIN_CARD_BITMAP = 71, LOSE_CARD_BITMAP = 72 };
enum { MARK_SIZE = 32, MARK_STEP = 40, MARK_LEFT = 8, BAR_BOTTOM = 448 };

void HoseHud::Bind(int mode, Hotspot* hotspot)
{
    int i;
    if (mode == HOSE_HUD_HOTSPOT) {
        boundTime = gameClock.time;
        this->hotspot = hotspot;
        for (i = 0; i < hotspot->fires.Count(); i++) {
            if (i >= marks.Count()) {
                marks.Append(new Sprite);
                marks[i]->SetBitmap(FIRE_MARK_BITMAP, true);
                marks[i]->SetAlpha(0.75f);
            }
            marks[i]->SetVisible(true);
        }
        for (; i < marks.Count(); i++)
            marks[i]->SetVisible(false);
    } else if (mode == HOSE_HUD_DRIVING) {
        for (i = 0; i < marks.Count(); i++)
            marks[i]->SetVisible(false);
        this->hotspot = NULL;
    }
}

void HoseHud::Update()
{
    if (!card.started) {
        if (player->result == HOSE_WON) {
            session->SetAudioState(AUDIO_LEVEL_OVER, emptyText);
            card.Start(WIN_CARD_BITMAP);
            winSound.Play(PLAY_ONCE);
        } else if (player->result == HOSE_LOST) {
            session->SetAudioState(AUDIO_LEVEL_OVER, emptyText);
            card.Start(LOSE_CARD_BITMAP);
            loseSound.Play(PLAY_ONCE);
        }

        if (hotspot) {
            // The marks show up over the fires. After a second they fly to the lower left of the screen.
            int top = BAR_BOTTOM - hotspot->fires.Count() * MARK_STEP;
            float seconds = (gameClock.time - boundTime) * 0.001;
            float part;
            if (seconds < 1.0f) {
                part = 0.0f;
            } else {
                part = (seconds - 1.0f) * 5.0f;
                if (part > 1.0f)
                    part = 1.0f;
            }
            float rest = 1.0f - part;
            float left = part * MARK_LEFT;
            float right = part * (MARK_LEFT + MARK_SIZE);
            Vec3 above(0.0f, 50.0f, 0.0f);
            for (int i = 0; i < hotspot->fires.Count(); i++) {
                Vec3 place(render->WorldToScreen(hotspot->fires[i]->position + above));
                int32 x = (int)place.X;
                int32 y = (int)place.Y;
                screenViewport.MapRealToVirtX(x);
                screenViewport.MapRealToVirtY(y);
                Rect area;
                area.Top = (int)((y - MARK_SIZE) * rest + top * part);
                area.Bottom = (int)((y + MARK_SIZE) * rest + (top + MARK_SIZE) * part);
                area.Left = (int)((x - MARK_SIZE) * rest + left);
                area.Right = (int)((x + MARK_SIZE) * rest + right);
                marks[i]->SetRect(area, NULL);
#ifdef FDNY_MODERN
                marks[i]->anchor = display::Anchor().Toward({0.0f, 1.0f}, part);
#endif
                top += MARK_STEP;
            }
        }

        level.SetRectLTRB(bar.Left, (int)((bar.Bottom - 2) - (bar.Bottom - bar.Top - 2) * stream->pressure), bar.Right,
            bar.Bottom, NULL);
    } else if (!card.IsActive()) {
        session->SetResult(player->result == HOSE_WON);
    }
}

void HoseHud::UpdateWarnTimer(float time)
{
    if (timer.Check(time, 5))
        player->chatter.Play("RC_HoseTimeWarn", true);
}

HoseHud::HoseHud() : marks(DeletePointer<Sprite>)
{
    gaugeX = 0;
    gaugeY = 0;
    render = NULL;
    player = NULL;
    stream = NULL;
}

void HoseHud::Init(ROCRender* render, PlayerHose* player, HoseGfx* stream)
{
    this->render = render;
    this->player = player;
    this->stream = stream;
    text.Init(1, true, 18);

    bar.Set(608, 32, 624, BAR_BOTTOM);
    for (int i = 0; i < 4; i++) {
        edges[i].SetColorRGB(Vec3(1.0f, 1.0f, 1.0f), true);
        edges[i].SetAlpha(1.0f);
    }
    edges[0].SetRectLTRB(bar.Left - 1, bar.Top, bar.Left, bar.Bottom, NULL);
    edges[1].SetRectLTRB(bar.Right, bar.Top, bar.Right + 1, bar.Bottom, NULL);
    edges[2].SetRectLTRB(bar.Left - 1, bar.Top - 1, bar.Right + 1, bar.Top, NULL);
    edges[3].SetRectLTRB(bar.Left - 1, bar.Bottom, bar.Right + 1, bar.Bottom + 1, NULL);
    level.SetColorRGB(Vec3(1.0f, 1.0f, 1.0f), true);
    level.SetAlpha(0.5f);

    timer.Init(2);
    UpdateWarnTimer(0.0f);
    winSound.Subscribe("HoseWin", NULL, SOUND_PLAYER);
    loseSound.Subscribe("HoseLose", NULL, SOUND_PLAYER);
    hotspot = NULL;
    card.Init(this->render);
#ifdef FDNY_MODERN
    display::AnchorHud(*this);
#endif
}

HoseHud::~HoseHud()
{
}
