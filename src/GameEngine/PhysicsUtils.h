#ifndef PHYSICSUTILS_H
#define PHYSICSUTILS_H

#include "SFML/System/Vector2.hpp"

class PhysicsUtils {
public:
    // Как вариант:
    static bool IsInside(const sf::Vector2f &pos, const sf::Vector2f &entPos,
        const BBoxComponent& bbox);

    // Others (Overlap, Intersect and etc.)...
};

#endif //PHYSICSUTILS_H
