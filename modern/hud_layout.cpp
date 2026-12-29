#include "hud_layout.h"
#include "../fdny/HoseHud.h"
#include "../fdny/RescueHud.h"
#include "../fdny/PlayerRescue.h"

using display::Anchor;

static const Anchor upperLeft = {0.0f, 0.0f}, upperRight = {1.0f, 0.0f}, lowerLeft = {0.0f, 1.0f}, lowerMiddle = {0.5f, 1.0f};
static const Anchor right = {1.0f, 0.5f}, everywhere = {0.0f, 0.0f, Anchor::Cover}, card = {0.5f, 0.5f, Anchor::View};

static void AnchorTimer(WarnTimer& timer, const Anchor& anchor)
{
    timer.text.anchor = timer.icon.anchor = anchor;
}

void display::AnchorHud(RescueHud& hud)
{
    hud.status.anchor = upperLeft;
    hud.rescued.icon.home = hud.bonus.icon.home = upperLeft;
    AnchorTimer(hud.oxygenTimer, upperLeft);
    hud.carryIcon.home = hud.liftIcon.home = upperRight;
    for (int i = TOOL_AXE; i < TOOLS; i++)
        hud.tools[i].home = lowerLeft;
    hud.gauge.dial.anchor = hud.gauge.needle.anchor = lowerLeft;
    hud.radio.text.anchor = hud.radio.picture.anchor = hud.radio.box.anchor = hud.radio.pointer.anchor = lowerLeft;
    hud.marker.anchor = hud.arrow.anchor = lowerMiddle;
    hud.damage.bar.anchor = hud.damage.barBack.anchor = hud.damage.flame.anchor = lowerMiddle;
    hud.damage.flash.anchor = hud.visor.visor.anchor = everywhere;
    hud.fade.sprite.anchor = card;
}

void display::AnchorHud(HoseHud& hud)
{
    hud.level.anchor = right;
    for (Sprite& edge : hud.edges)
        edge.anchor = right;
    AnchorTimer(hud.timer, {0.5f, 0.0f});
    hud.card.sprite.anchor = card;
}
