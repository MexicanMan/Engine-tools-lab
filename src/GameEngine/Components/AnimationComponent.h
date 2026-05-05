//
// Created by sombr on 23.04.2025.
//

#ifndef ANIMATIONCOMPONENT_H
#define ANIMATIONCOMPONENT_H

#include <memory>
#include <tuple>
#include "SFML/Graphics/Sprite.hpp"

struct AnimationComponent
{
    std::shared_ptr<sf::Sprite> Sprite;
    size_t FrameCount;
    size_t GameFrame;
    size_t FrameDuration;

    sf::Vector2i Size;
};

COMPONENT(AnimationComponent);

#endif //ANIMATIONCOMPONENT_H
