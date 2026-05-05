#ifndef EDITORINPUTSYSTEM_H
#define EDITORINPUTSYSTEM_H

#include "../../GameEngine/InputAction.h"
#include "../../Ecs/Systems/ISystem.h"

namespace Editor {

    class InputSystem final : public ISystem {

        std::shared_ptr<InputAction> _gridAction;
        std::shared_ptr<InputAction> _colliderAction;
        std::shared_ptr<InputAction> _textureAction;

        std::shared_ptr<InputAction> _snapAction;

    public:
        InputSystem(World &world, std::unordered_map<std::string, std::shared_ptr<InputAction>>& actionMap);

        void OnInit() override;

        void OnUpdate(float delta) override;
    };

}

#endif //EDITORINPUTSYSTEM_H
