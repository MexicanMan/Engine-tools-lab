//
// Created by sombr on 23.04.2025.
//

#ifndef SPRITECOMPONENT_H
#define SPRITECOMPONENT_H

#include <memory>
#include <tuple>
#include "SFML/Graphics/Sprite.hpp"
#include "../../GameEngine/Serialization/ComponentsMetadata.h"

struct SpriteComponent
{
    std::shared_ptr<sf::Sprite> Sprite;
};

COMPONENT(SpriteComponent);

#endif //SPRITECOMPONENT_H
