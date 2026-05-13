//
// Created by sombr on 11.05.2025.
//

#ifndef JSONSERIALIZER_H
#define JSONSERIALIZER_H

#include <fstream>

#include "../../GameEngine/Serialization/SerializedEntity.h"
#include "../../GameEngine/Serialization/IComponentSerializer.h"
#include "../../Ecs/World/World.h"
#include <nlohmann/json.hpp>

using json = nlohmann::json;

class JsonSerializer {

    IComponentSerializer& _serializer;
    const std::string& _filePath;

public:
    JsonSerializer(IComponentSerializer& serializer, const std::string& filePath) :
        _serializer(serializer),
        _filePath(filePath)
    {}

    json SerializeAny(const std::any& value);
    json SerializeField(const SerializedField& field);
    json SerializeComponent(const SerializedComponent& comp);
    json SerializeEntity(const SerializedEntity& entity);
    json SerializeWorld(const World& world);

    std::any DeserializeAny(const json& j);
    SerializedField DeserializeField(const json& j);
    SerializedComponent DeserializeComponent(const json& j);
    SerializedEntity DeserializeEntity(const json& j);
    void DeserializeWorld(const json& j, World& world);

    void SaveWorldToFile(const World& world);
    void LoadWorldFromFile(World& world);
};

#endif //JSONSERIALIZER_H
