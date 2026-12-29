#include "Fire.h"

#define SOURCE_FILE "main\\IO\\GameControls.cpp"

InputAction* ActionMap::Find(const String& name, int type)
{
    int* index = names.Find(name.Text());
    if (!index)
        return NULL;
    InputAction* action = actions[*index];
    return action ? (action->type == type ? action : NULL) : NULL;
}

bool ActionMap::IsHeld(const String& name)
{
    InputAction* action = Find(name);
    if (action && action->type == INPUT_BUTTON) {
        for (int i = 0; i < action->bindings.Count(); i++) {
            InputBinding* binding = action->bindings[i];
            if (binding->source && binding->source->IsDown(binding->input))
                return true;
        }
    }
    return false;
}

bool ActionMap::WasPressed(const String& name)
{
    InputAction* action = Find(name);
    if (action && action->type == INPUT_BUTTON) {
        for (int i = 0; i < action->bindings.Count(); i++) {
            InputBinding* binding = action->bindings[i];
            if (binding->source && binding->source->WasPressed(binding->input))
                return true;
        }
    }
    return false;
}

bool ActionMap::WasReleased(const String& name)
{
    InputAction* action = Find(name);
    if (action && action->type == INPUT_BUTTON) {
        for (int i = 0; i < action->bindings.Count(); i++) {
            InputBinding* binding = action->bindings[i];
            if (binding->source && binding->source->WasReleased(binding->input))
                return true;
        }
    }
    return false;
}

float ActionMap::GetAxis(const String& name)
{
    InputAction* action = Find(name, INPUT_AXIS);
    float sum = 0.0f;
    if (action) {
        for (int i = 0; i < action->bindings.Count(); i++) {
            InputBinding* binding = action->bindings[i];
            if (binding->source)
                sum += binding->source->GetAxis(binding->input);
        }
    }
    return sum;
}

void InputBinding::SetSource(InputSource* to)
{
    if (source != to) {
        if (source) {
            source->item->Release(this);
            source = NULL;
        }
        if (to) {
            to->Add(this);
            source = to;
        }
    }
}

InputAction::~InputAction()
{
}

InputBinding::InputBinding()
{
    source = NULL;
    input = -1;
}

void ActionMap::Bind(InputSource* source, int type, const String& name, int input)
{
    InputAction* found = Find(name);
    InputAction* action = found && found->type == type ? found : NULL;
    if (!action)
        FATAL("Invalid binding", SOURCE_FILE, 35);
    InputBinding* binding = new InputBinding;
    binding->input = input;
    binding->SetSource(source);
    action->bindings.Append(binding);
}

InputAction::InputAction() : bindings(DeletePointer<InputBinding>)
{
    type = 0;
    raw = false;
}

void ActionMap::Register(const String& name, int type, bool raw)
{
    InputAction* action = new InputAction;
    action->raw = raw;
    action->type = type;
    int index = actions.Append(action);
    names.Set(name.Text(), index);
}

void ActionMap::RegisterRawActions()
{
    RegisterAxis("MOUSE_X", true);
    RegisterAxis("MOUSE_Y", true);
    RegisterAxis("MOUSE_WHEEL", true);
    RegisterButton("MOUSE_LB", true);
    RegisterButton("MOUSE_MB", true);
    RegisterButton("MOUSE_RB", true);
    RegisterButton("ANY_KEY", true);
    RegisterButton("ANY_MOUSE_BUTTON", true);
}

ActionMap::ActionMap() : actions(DeletePointer<InputAction>), names(true)
{
    RegisterRawActions();
}

void ActionMap::Update()
{
}
