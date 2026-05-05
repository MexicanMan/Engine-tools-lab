#ifndef MOUSEINPUTSYSTEM_H
#define MOUSEINPUTSYSTEM_H

#include "../CameraService.h"
#include "../GameObjectController.h"
#include "../../GameEngine/InputAction.h"
#include "../../Ecs/Systems/ISystem.h"

namespace Editor {

    class MouseInputSystem final : public ISystem
    {
        std::shared_ptr<InputAction> _mouseLeftAction;
        std::shared_ptr<InputAction> _mouseMoveAction;
        std::shared_ptr<InputAction> _mouseScrollAction;

        std::shared_ptr<CameraService> _cameraService;
        std::shared_ptr<GameObjectController> _goController;

    public:
        MouseInputSystem(World &world, std::shared_ptr<CameraService> cameraService, std::shared_ptr<GameObjectController> goController,
            std::unordered_map<std::string, std::shared_ptr<InputAction>>& actionMap);

        void OnInit() override;

        void OnUpdate(float delta) override;
    };

}

#endif //MOUSEINPUTSYSTEM_H
