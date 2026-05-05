#include "MouseInputSystem.h"
#include "../Constants.h"

using namespace Editor;

MouseInputSystem::MouseInputSystem(World &world, std::shared_ptr<CameraService> cameraService,
    std::shared_ptr<GameObjectController> goController,
    std::unordered_map<std::string, std::shared_ptr<InputAction>> &actionMap)
    : ISystem(world), _cameraService(cameraService), _goController(goController)
{
    // Инициализация InputAction'ов мыши...
}


void MouseInputSystem::OnInit()
{ }

void MouseInputSystem::OnUpdate(const float delta)
{
    // Логика обработки событий мышки (нажатия на клавиши, скролл, движение)...
}
