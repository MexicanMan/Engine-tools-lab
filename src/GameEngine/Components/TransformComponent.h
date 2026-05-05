#ifndef TRANSFORMCOMPONENT_H
#define TRANSFORMCOMPONENT_H

#include <tuple>
#include "SFML/System/Vector2.hpp"
#include "../../GameEngine/Serialization/ComponentsMetadata.h"

struct TransformComponent
{
    sf::Vector2f position;
};

COMPONENT(TransformComponent,
    FIELD(position)
);

#endif //TRANSFORMCOMPONENT_H
