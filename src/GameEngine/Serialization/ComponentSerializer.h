#ifndef COMPONENTSERIALIZER_H
#define COMPONENTSERIALIZER_H

#include <iostream>

#include "IComponentSerializer.h"
#include "SerializedEntity.h"
#include "../../Ecs/World/World.h"

class ComponentSerializer final : public IComponentSerializer {

    std::unordered_map<std::type_index, ComponentSerializerFuncs::SerializeFunc> _serializer;
    std::unordered_map<std::type_index, ComponentSerializerFuncs::DeserializeFunc> _deserializer;
    std::unordered_map<size_t, std::type_index> _hashToTypeIdxMap;

    World& _world;

public:

    ComponentSerializer(World& world);

    template<typename T>
    void Register() {
        // ToDo: Логика регистрации типа компонента (и его функций сериализации и десериализации)
    }

    bool Serialize(int entity, const std::type_index& type, SerializedComponent &out) override;
    bool Deserialize(int entity, const SerializedComponent &in) override;

    const std::unordered_map<size_t, std::type_index>& SerializableTypes() const override
    {
        return _hashToTypeIdxMap;
    }

private:

    template<typename T>
    void Serialized(const T& component, SerializedComponent& out)
    {
        // ToDo: Логика сериализации во внутреннее представление
    }

    template<typename T>
    void Deserialized(const SerializedComponent& in, T& component)
    {
        // ToDo: Логика десериализации из внутреннего представления
    }
};

#endif //COMPONENTSERIALIZER_H
