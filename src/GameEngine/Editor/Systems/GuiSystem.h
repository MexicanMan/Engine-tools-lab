#ifndef EDITORGUISYSTEM_H
#define EDITORGUISYSTEM_H

#include "../../Ecs/Systems/ISystem.h"

#include "../../GameEngine/AssetManager.h"
#include "../GameObjectFactory.h"

namespace Editor {

    class GuiSystem final : public ISystem {

        static constexpr sf::Vector2f BtnSize = {64.f, 64.f};

        const AssetManager& _assets;
        std::shared_ptr<GameObjectFactory> _goFactory;

    public:
        GuiSystem(World &world, const AssetManager& assets,
            std::shared_ptr<GameObjectFactory> goFactory)
            : ISystem(world),
              _assets(assets),
              _goFactory(goFactory)
        {
        }

        void OnInit() override;

        void OnUpdate(float delta) override;
    };

}

#endif //EDITORGUISYSTEM_H
