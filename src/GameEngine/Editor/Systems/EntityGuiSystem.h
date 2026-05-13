#ifndef ENTITYGUISYSTEM_H
#define ENTITYGUISYSTEM_H

#include "../../../Ecs/Systems/ISystem.h"

#include "../GameObjectController.h"

namespace Editor
{
    class EntityGuiSystem final : public ISystem {

        std::shared_ptr<GameObjectController> _goController;
        IComponentSerializer& _serializer;

    public:
        EntityGuiSystem(World &world, std::shared_ptr<GameObjectController> goController,
            IComponentSerializer& serializer)
            : ISystem(world),  _goController(goController), _serializer(serializer)
        {
        }

        void OnInit() override;

        void OnUpdate(float delta) override;
    };
}


#endif //ENTITYGUISYSTEM_H
