// What each picture of the HUD holds on to, so that it stays in its corner in a window of any shape
#pragma once

class HoseHud;
class RescueHud;

namespace display {
void AnchorHud(RescueHud& hud);
void AnchorHud(HoseHud& hud);
}
