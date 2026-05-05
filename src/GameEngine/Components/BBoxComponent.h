#ifndef BBOXCOMPONENT_H
#define BBOXCOMPONENT_H

#include <tuple>
#include "SFML/System/Vector2.hpp"
#include "../../GameEngine/Serialization/ComponentsMetadata.h"

struct BBoxComponent
{
    sf::Vector2f size;
    sf::Vector2f halfSize;
};

COMPONENT(BBoxComponent,
    FIELD(size),
    FIELD(halfSize)
);

#endif //BBOXCOMPONENT_H
