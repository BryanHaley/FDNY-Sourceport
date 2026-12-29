#include "Config.h"
#include "PlayerRescue.h"
#include "Random.h"
#include "Victims.h"
#include "Window.h"
#include "WorldTrace.h"

// rescue\RescueBot.cpp: the other firefighters who rescue some of the victims and talk over the radio

#define SOURCE_FILE "rescue\\RescueBot.cpp"

const char NAME_COLOR[] = "^(128,128,240)";
const char TEXT_COLOR[] = ":\n^(255,255,255)";

void RescueBot::ArmChatterTimer()
{
    nextChatter = gameTimeMs + 120000;
    nextChatter += RandomBelow(120000);
}

// After one message the next one waits a little
void RescueBot::DelayTimers()
{
    if (nextChatter > gameTimeMs)
        nextChatter += 10000;
    if (nextRescue > gameTimeMs)
        nextRescue += 10000;
}

// The first rescue comes when a part of the time for the level is over
void RescueBot::ArmRescueTimer()
{
    float seconds = game->player->timeLeft;
    if (seconds < 180.0f)
        seconds = 180.0f;
    else if (seconds > 7200.0f)
        seconds = 7200.0f;
    unsigned int first = seconds * 1000.0f * session->ByDifficulty(0.6, 0.75, 1.0);
    if (gameTimeMs < first) {
        nextRescue = first + RandomBelow(30000);
    } else {
        nextRescue = gameTimeMs + session->ByDifficulty(1.0, 2.0, 1000.0) * 60000.0f;
        nextRescue += RandomBelow(60000);
    }
}

// When the player has rescued someone the bot waits again
void RescueBot::OnVictimDelivered()
{
    ArmRescueTimer();
}

// The other players are the companions
String RescueBot::PickCompanion()
{
    PtrArray<TPlayerInfo>& players = session->players.players;
    int player = players.IndexOf(session->players.current);
    int i = RandomBelow(players.Count() - 1);
    if (i >= player)
        i++;
    String name(players[i]->name);
    RichText_StripCaretParenTags(name);
    return name;
}

void RescueBot::BeginRescue(VictimRescueEnt* victim, const String& zone)
{
    String text = NAME_COLOR + PickCompanion() + ", from " + zone + TEXT_COLOR;
    String line = foundLines.Edit(RandomBelow(foundLines.Count()));
    String found;
    text += found.Format(line.Text(), victim->GetTypeRecord().Text());
    game->player->hud.ShowRescueMessage(text, 8.0f);
    (GenErr(SOURCE_FILE, 205) << "RESCUEBOT: Rescuing " << victim->GetDebugName() << " (" << victim->GetType()
                              << ") in " << zone)
        .Commit(LOG_NOTE);
    game->player->victimsRescuedByBot++;
    victim->OnBotRescueBegin();
    rescued = victim;
    dropOffTime = RandomBelow(4000) + gameTimeMs + 4000;
}

void RescueBot::Init()
{
    rescued = 0;
    ArmChatterTimer();
    foundLines.Add("I've located %s, and am heading for the nearest exit.");
    foundLines.Add("I just located %s.  I'm heading to an exit.");
    foundLines.Add("[Cough cough]  I've located %s, proceeding to exit.");
    foundLines.Add("I found %s.  Heading to the nearest exit...");
    foundLines.Add("I just found %s.  Let's get these people to safety!");
    foundLines.Add("I've spotted %s here.  I'll take care of this one!");
    foundLines.Add("I'm taking %s to safety.  Over and out.");
    foundLines.Add("I just spotted %s here.  I'll handle this one!");
    chatterLines.Add("Let's move!");
    chatterLines.Add("Let's get this fire under control!");
    chatterLines.Add("Come on, let's hussle!");
    chatterLines.Add("We're counting on you!");
    chatterLines.Add("Hurry up, we're running out of time!");
    ArmChatterTimer();
    ArmRescueTimer();
}

// Takes the first victim that is in another room, out of sight and not near the player
void RescueBot::TryStartRescue()
{
    PlayerRescueEnt* player = game->player;
    if (rescued) {
        (GenErr(SOURCE_FILE, 156) << "RESCUEBOT: Already rescuing someone").Commit(LOG_NOTE);
        return;
    }
    for (NameTreeIter<MapZone> i = player->zones.Begin(); !i.AtEnd(); i.Next()) {
        MapZone& zone = i.Value();
        if (&zone == player->zone)
            continue;
        for (int n = 0; n < zone.victims.Count(); n++) {
            VictimRescueEnt* victim = zone.victims[n];
            if ((victim->state == VICTIM_WAITING || victim->state == VICTIM_ROAMING) && !victim->noRescueBot
                && !roc_SegmentClearLOS_ActiveWorld(victim->GetTransform()->position, player->GetTransform()->position, 0)
                && !((victim->GetTransform()->position - player->GetTransform()->position).Length() < 600.0)) {
                BeginRescue(victim, zone.name);
                return;
            }
        }
    }
    (GenErr(SOURCE_FILE, 191) << "RESCUEBOT: No eligible victims").Commit(LOG_NOTE);
}

void RescueBot::Think()
{
    if (!enabled)
        return;
    unsigned int now = gameTimeMs;
    PlayerRescueEnt* player = game->player;
    if (player->state == PLAYER_PASSED_OUT)
        return;
    if (rescued && now > dropOffTime) {
        player->UpdateZonesAndWin();
        (GenErr(SOURCE_FILE, 60) << "RESCUEBOT: Victim dropped off").Commit(LOG_NOTE);
        rescued = 0;
        DelayTimers();
        ArmChatterTimer();
    }
    if (rescued)
        return;
    if (player->state != PLAYER_WALKING && player->state != PLAYER_CROUCHING && player->state != PLAYER_CLIMBING)
        return;
    if (developerMode && game->GetControls()->WasPressed("DBG_ACTIVATE_RESCUEBOT"))
        nextRescue = now + 1;
    if (now > nextRescue) {
        int most = player->victims * session->ByDifficulty(0.4, 0.25, 0.0) + 0.5;
        if (player->victimsRescuedByBot < most)
            TryStartRescue();
        else
            (GenErr(SOURCE_FILE, 100) << "RESCUEBOT: Exceeded maximum of " << most << " victims").Commit(LOG_NOTE);
        ArmRescueTimer();
    }
    if (now > nextChatter) {
        String line = chatterLines.Edit(RandomBelow(chatterLines.Count()));
        String text = NAME_COLOR + PickCompanion() + TEXT_COLOR;
        text += line.Text();
        game->player->hud.ShowRescueMessage(text, 6.0f);
        DelayTimers();
        ArmChatterTimer();
    }
}
