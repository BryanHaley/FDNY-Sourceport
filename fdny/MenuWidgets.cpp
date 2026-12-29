#include "Random.h"
#include "Window.h"

// What stands on the menus, and what all menus do with it

enum { ARROW_SIZE = 16, KNOB_SIZE = 32 };

static MenuListRowCurves rowCurves;

void MenuWidget_OptionCycler::Render()
{
    label.Render();
    value.Render();
    left.Render();
    right.Render();
}

void MenuWidget_OptionCycler::OnMouseDown(const Point& at)
{
    if (index < choices.Count() - 1 && rightPlace.Contains(at))
        screen->menus->downSound.Play(PLAY_ONCE);
    if (index > 0 && leftPlace.Contains(at))
        screen->menus->downSound.Play(PLAY_ONCE);
}

void MenuWidget_OptionCycler::UpdateText()
{
    String text;
    if (index >= 0 && choices.Count() > 0)
        text = choices.Edit(index);
    value.SetText(text, valuePlace, ALIGN_CENTER, ALIGN_CENTER);
    left.SetAlpha(index != 0 && index < choices.Count());
    right.SetAlpha(index < choices.Count() - 1);
}

void MenuWidget_OptionCycler::OnClick(const Point& at)
{
    bool changed = false;
    if (index < choices.Count() - 1 && rightPlace.Contains(at)) {
        index++;
        changed = true;
    }
    if (index > 0 && leftPlace.Contains(at)) {
        index--;
        changed = true;
    }
    if (changed) {
        UpdateText();
        MenuWidget::OnClick(at);
    }
}

String MenuWidget_OptionCycler::GetText()
{
    if (index >= 0 && index < choices.Count())
        return choices.Edit(index);
    return "";
}

bool MenuWidget_OptionCycler::SelectIndex(int index)
{
    if (index >= 0 && index < choices.Count()) {
        this->index = index;
        UpdateText();
        return true;
    }
    return false;
}

bool MenuWidget_OptionCycler::SelectText(const String& text)
{
    for (int i = 0; i < choices.Count(); i++) {
        if (text == choices.Edit(i).Text()) {
            index = i;
            UpdateText();
            return true;
        }
    }
    return false;
}

void MenuWidget_OptionCycler::AddChoice(const String& text)
{
    choices.Add(text);
}

void MenuWidget_OptionCycler::ClearChoices()
{
    index = -1;
    choices.Clear();
    UpdateText();
}

MenuWidget_OptionCycler::MenuWidget_OptionCycler(MenuScreen* screen, const String& text, int id, const geRect& place)
    : MenuWidget(screen, id, place)
{
    label.Init(1, 0, -1);
    label.SetText(text, this->place, ALIGN_NEAR, ALIGN_NEAR);
    value.Init(0, 0, -1);
    valuePlace = this->place;
    valuePlace.Left += (this->place.Right - this->place.Left) / 2;
    leftPlace.Left = valuePlace.Left;
    leftPlace.Right = leftPlace.Left + ARROW_SIZE;
    leftPlace.Top = (valuePlace.Bottom - valuePlace.Top) * 0.5 + valuePlace.Top - ARROW_SIZE / 2;
    leftPlace.Bottom = leftPlace.Top + ARROW_SIZE;
    rightPlace.Right = valuePlace.Right;
    rightPlace.Left = rightPlace.Right - ARROW_SIZE;
    rightPlace.Top = (valuePlace.Bottom - valuePlace.Top) * 0.5 + valuePlace.Top - ARROW_SIZE / 2;
    rightPlace.Bottom = rightPlace.Top + ARROW_SIZE;
    valuePlace.Left += ARROW_SIZE;
    valuePlace.Right -= ARROW_SIZE;
    left.SetBitmap(54, 0);
    right.SetBitmap(54, 0);
    right.SetUVRect(0, 0, -1, -1);
    left.SetRect(leftPlace, 0);
    right.SetRect(rightPlace, 0);
    ClearChoices();
}

float MenuWidget::GetValue()
{
    return 0;
}
#pragma auto_inline(off)

void MenuWidget::OnClick(const Point& at)
{
    screen->menus->clickSound.Play(PLAY_ONCE);
    screen->OnClick(id);
}

void MenuWidget::OnMouseDown(const Point& at)
{
    screen->menus->downSound.Play(PLAY_ONCE);
}

MenuWidget::MenuWidget(MenuScreen* screen, int id, const geRect& place) : screen(screen)
{
    this->id = id;
    this->place = place;
    visible = true;
}
#pragma auto_inline(on)

void MenuWidget_ImageButton::Render()
{
    image.Render();
}

void MenuWidget_ImageButton::OnMouseDown(const Point& at)
{
    MenuWidget::OnMouseDown(at);
}

void MenuWidget_ImageButtonGlow::Render()
{
    flash.Render();
    glowAlpha += gameClock.delta * glowSpeed;
    if (glowAlpha > 0) {
        if (glowAlpha > 1)
            glowAlpha = 1;
        glow.SetAlpha(glowAlpha);
        glow.depth = 100;
        glow.Render();
    } else {
        glowAlpha = 0;
    }
    image.Render();
}

void MenuWidget_ImageButtonGlow::OnFocus(const Point& at)
{
    if (!flash.IsShown())
        flash.SetVisible(1);
    glow.animation->PlayFrom(0);
    glowAlpha = 0;
    glowSpeed = 1;
}

void MenuWidget_ImageButtonGlow::OnBlur(const Point& at)
{
    glowSpeed = -1;
}

void MenuWidget_ImageButton::OnFocus(const Point& at)
{
    image.SetTintRGB(Vec3(1, 0.75f, 0));
}

void MenuWidget_ImageButton::OnBlur(const Point& at)
{
    image.SetTintRGB(Vec3(1, 1, 1));
}

void MenuWidget_ImageButtonGlow::SetGlowMargins(int left, int right)
{
    Rect around;
    around.Left = place.Left + left;
    around.Right = place.Left + right;
    around.Top = (float)(place.Top + (place.Bottom - place.Top) / 2) - (float)(right - left);
    around.Bottom = place.Top + (place.Bottom - place.Top) / 2;
    glow.SetRect(around, 0);
}

MenuWidget_ImageButton::MenuWidget_ImageButton(MenuScreen* screen, int id, const geRect& place, SpriteLook look,
    float left, float top, float right, float bottom)
    : MenuWidget(screen, id, place)
{
    this->place = place;
    if (!look.curve) {
        image.SetBitmap(look.bitmap, 0);
    } else {
        image.SetParticleDef(look.curve, 0);
        // Not all of them in step
        image.animation->PlayFrom(RandomInRange(0, image.animation->GetKeyCount() - 1));
        image.animation->slowness = RandomInRange(0.5f, 1.5f);
    }
    image.SetUVRect(left, top, right, bottom);
    image.SetRect(this->place, 0);
    image.depth = 0;
}

MenuWidget_ImageButtonGlow::MenuWidget_ImageButtonGlow(MenuScreen* screen, int id, const geRect& place, SpriteLook look,
    float left, float top, float right, float bottom)
    : MenuWidget_ImageButton(screen, id, place, look, left, top, right, bottom)
{
    flash.SetParticleDef(&this->screen->menus->flashCurve, 0);
    glow.SetParticleDef(&this->screen->menus->glowCurve, 0);
    glow.depth = 100;
    flash.additive = true;
    glow.additive = true;
    glowAlpha = 0;
    SetGlowMargins(0, 100);
    flash.SetVisible(0);
    int middle = this->place.Top + (this->place.Bottom - this->place.Top) / 2;
    flash.SetRectLTRB(this->place.Left, middle - 128, this->place.Right, middle, 0);
}

void MenuScreen::DrawWidgets()
{
    for (int i = 0; i < widgets.Count(); i++)
        if (widgets[i]->visible)
            widgets[i]->Render();
}

void MenuScreen::Draw()
{
    if (background)
        geEngine_DrawBitmap(mainWindow->engine, background, NULL, menus->place.Left, menus->place.Top);
    if (title)
        geEngine_DrawBitmap(mainWindow->engine, title, NULL, menus->place.Left + 220, menus->place.Top);
    DrawWidgets();
}

void MenuScreen::OnActivate(bool active)
{
    if (!active) {
        for (int i = 0; i < widgets.Count(); i++) {
            MenuWidget* widget = widgets[i];
            Point nowhere = {0, 0};
            widget->OnBlur(nowhere);
        }
    }
}

void MenuScreen::OnMouse(bool down, bool wasDown, Point& at, Point& before)
{
    MenuWidget *under = NULL, *underBefore = NULL;
    for (int i = 0; i < widgets.Count(); i++) {
        if (widgets[i]->visible) {
            if (widgets[i]->place.Contains(at))
                under = widgets[i];
            if (widgets[i]->place.Contains(before))
                underBefore = widgets[i];
        }
    }
    if (under && under != underBefore)
        under->OnFocus(at);
    if (underBefore && underBefore != under)
        underBefore->OnBlur(at);
    if (under) {
        if (down) {
            under->OnDrag(at);
            if (!wasDown) {
                pressed = under;
                under->OnMouseDown(at);
            }
        } else if (wasDown) {
            under->OnRelease(at);
            if (pressed == under)
                under->OnClick(at);
        }
    } else if (pressed && wasDown && !down) {
        menus->upSound.Play(PLAY_ONCE);
    }
}

void MenuScreen::AddGlowButtons(SArray<GlowButton>& buttons, bool fromLeft)
{
    int x;
    if (fromLeft)
        x = 50;
    else
        x = 590 - buttons.Edit(0).width;
    for (int i = 0; i < buttons.Count(); i++) {
        MenuWidget_ImageButtonGlow* button = new MenuWidget_ImageButtonGlow(this, buttons.Edit(i).id, Rect(x, 440, x + 128, 472),
            buttons.Edit(i).bitmap, 0, buttons.Edit(i).row * 0.25, 1, (buttons.Edit(i).row + 1) * 0.25);
        button->SetGlowMargins(5, buttons.Edit(i).width - 5);
        widgets.AddOrReuse(button);
        if (fromLeft)
            x += buttons.Edit(i).width + 40;
        else if (i < buttons.Count() - 1)
            x = x - (buttons.Edit(i + 1).width + 40);
    }
}

MenuScreen::MenuScreen(MenuManager* menus, int background, int title)
{
    this->menus = menus;
    pressed = NULL;
    ROCRender* render = game->GetRender();
    this->background = render->GetBitmap(background, 1);
    if (title >= 0) {
        render = game->GetRender();
        this->title = render->GetBitmap(title, 1);
    } else {
        this->title = NULL;
    }
}

void MenuScreen::AddBackButton(int id)
{
    SArray<GlowButton> buttons;
    buttons.Add(GlowButton(id, 101, 3, 80));
    AddGlowButtons(buttons, true);
}

void MenuWidget_ListRow::Render()
{
    nameLabel.Render();
    levelLabel.Render();
    icon.Render();
}

void MenuWidget_ListRow::SetDifficultyIcon(int difficulty)
{
    float top = difficulty * (1.0 / 3);
    icon.SetUVRect(0, top, 1, top + 1.0 / 3);
}

void MenuWidget_ListRow::OnFocus(const Point& at)
{
    nameLabel.animation->PlayFrom(1);
    levelLabel.animation->PlayFrom(1);
}

void MenuWidget_ListRow::OnBlur(const Point& at)
{
    nameLabel.animation->PlayFrom(0);
    levelLabel.animation->PlayFrom(0);
}

void MenuWidget_ListRow::OnClick(const Point& at)
{
    if (player) {
        Rect iconPlace;
        icon.GetClippedScreenRect(iconPlace);
        if (iconPlace.Contains(at)) {
            int difficulty = player->difficulty + 1;
            if (difficulty > 2)
                difficulty = 0;
            player->difficulty = difficulty;
            SetDifficultyIcon(difficulty);
            return;
        }
    }
    MenuWidget::OnClick(at);
}

MenuWidget_ListRow::MenuWidget_ListRow(MenuScreen* screen, int id, const geRect& place) : MenuWidget(screen, id, place)
{
    nameLabel.InitWithParticleNode(1, &rowCurves.name, 0);
    levelLabel.InitWithParticleNode(0, &rowCurves.level, 0);
    nameLabel.animates = false;
    nameLabel.animation->flags = 0;
    levelLabel.animates = false;
    levelLabel.animation->flags = 0;
    icon.SetBitmap(201, 0);
    icon.SetRectLTRB(this->place.Right - 112, this->place.Top, this->place.Right - 32, this->place.Top + 16, 0);
}

void MenuWidget_ListRow::SetPlayer(TPlayerInfo* player)
{
    this->player = player;
    name = "Create New";
    level = "--- Retired ---";
    int difficulty = 1;
    if (this->player) {
        name = this->player->name;
        TLevelInfo* next = session->levels.FindByIndex(this->player->GetLastFinished() + 1);
        if (next)
            level = next->title;
        difficulty = this->player->difficulty;
    }
    namePlace = place;
    namePlace.Bottom = namePlace.Top + 16;
    levelPlace = place;
    levelPlace.Left += 32;
    levelPlace.Top += 25;
    place = Rect(namePlace.Left, namePlace.Top, levelPlace.Right, levelPlace.Bottom);
    nameLabel.SetText(name, namePlace, ALIGN_NEAR, ALIGN_NEAR);
    levelLabel.SetText(level, levelPlace, ALIGN_NEAR, ALIGN_NEAR);
    SetDifficultyIcon(difficulty);
}

MenuListRowCurves::MenuListRowCurves()
{
    name.AddKey(1020, 1, 1, 1, Vec3(0.75f, 0.75f, 0.75f));
    name.AddKey(1020, 1, 1, 1, Vec3(1, 1, 1));
    level.AddKey(1019, 1, 1, 1, Vec3(0.5f, 0.5f, 0.5f));
    level.AddKey(1019, 1, 1, 1, Vec3(1, 0.75f, 0));
}

void MenuWidget_Slider::SetRange(float low, float high)
{
    this->low = low;
    this->high = high;
    if (high == low)
        this->high = high + 0.001;
}

void MenuWidget_Slider::SetValue(float value)
{
    at = (value - low) / (high - low);
    if (at > 1)
        at = 1;
    if (at < 0)
        at = 0;
}

float MenuWidget_Slider::GetValue()
{
    return (high - low) * at + low;
}

void MenuWidget_Slider::Render()
{
    label.Render();
    int x = barPlace.Width() * at + barPlace.Left;
    int y = barPlace.Height() * 0.5 + barPlace.Top + 1;
    Rect place(x - KNOB_SIZE / 2, y - KNOB_SIZE / 2, x + KNOB_SIZE / 2, y + KNOB_SIZE / 2);
    knob.SetRect(place, 0);
    // The bar is 4 high
    place.Left = barPlace.Left;
    place.Right = barPlace.Right;
    place.Top = barPlace.Top + (barPlace.Bottom - barPlace.Top - 4) / 2;
    place.Bottom = barPlace.Bottom - (barPlace.Bottom - barPlace.Top - 4) / 2;
    bar.SetRect(place, 0);
    bar.Render();
    knob.Render();
}

void MenuWidget_Slider::OnDrag(const Point& at)
{
    if (barPlace.Contains(at)) {
        // In steps of a twentieth
        this->at = (int)((float)(at.x - barPlace.Left) / (barPlace.Right - barPlace.Left) * 21) * 0.05;
        if (this->at > 1)
            this->at = 1;
        screen->OnValueChanged(id, GetValue());
    }
}

void MenuWidget_Slider::SetLabel(const String& text)
{
    this->text = text;
    geRect textPlace = place;
    textPlace.Right = barPlace.Left;
    label.SetText(this->text, textPlace, ALIGN_NEAR, ALIGN_CENTER);
}

MenuWidget_Slider::MenuWidget_Slider(MenuScreen* screen, const String& text, int id, const geRect& place)
    : MenuWidget(screen, id, place)
{
    knob.SetBitmap(60, 0);
    bar.SetBitmap(61, 0);
    barPlace = this->place;
    barPlace.Left += (barPlace.Right - barPlace.Left) / 2;
    label.Init(1, 0, -1);
    SetLabel(text);
    low = 0;
    high = 1;
    SetValue(0);
}

void MenuWidget_Label::Render()
{
    label.Render();
}

void MenuWidget_Label::OnClick(const Point& at)
{
    MenuWidget::OnClick(at);
}

void MenuWidget_Label::SetLabel(const String& text)
{
    this->text = text;
    label.SetText(this->text, place, ALIGN_CENTER, ALIGN_CENTER);
}

MenuWidget_Label::MenuWidget_Label(MenuScreen* screen, int id, const geRect& place, const String& text)
    : MenuWidget(screen, id, place)
{
    label.Init(1, 0, -1);
    SetLabel(text);
}
