#include "InputSystem.h"
#include "../Constants.h"
#include "../RenderState.h"

using namespace Editor;

InputSystem::InputSystem(World &world, std::unordered_map<std::string, std::shared_ptr<InputAction>> &actionMap)
: ISystem(world)
{
    // Инициализация InputAction'ов клавиатуры...
}

void InputSystem::OnInit()
{ }

void InputSystem::OnUpdate(float delta)
{
    // Логика обработки нажатий на клавиши клавиатуры...
}
