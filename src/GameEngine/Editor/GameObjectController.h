#ifndef GAMEOBJECTCONTROLLER_H
#define GAMEOBJECTCONTROLLER_H

#include "../Ecs/World/World.h"
#include "../Ecs/Filter/Filter.h"
#include "../Ecs/Filter/FilterBuilder.h"
#include "../Components/TransformComponent.h"
#include "../Components/BBoxComponent.h"

namespace Editor
{

    class GameObjectController
    {
        World& _world;

        ComponentStorage<TransformComponent>& _transformComponents;
        ComponentStorage<BBoxComponent>& _bboxComponents;

        Filter _bboxFilter;

        int _draggableEntity = -1;

    public:
        GameObjectController(World& world);

        bool IsEntityDragging() const;

        bool StartDragEntity(const sf::Vector2f& worldPos);
        void DragEntity(const sf::Vector2f& worldPos) const;
        void StopDragEntity();
    };

}

#endif //GAMEOBJECTCONTROLLER_H
