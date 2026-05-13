#ifndef SERIALIZEDENTITY_H
#define SERIALIZEDENTITY_H

#include <string>
#include <any>
#include <map>
#include <typeindex>
#include <vector>

struct SerializedField
{
public:
    std::string Name;
    // ToDo: лучше делать через std::variant с предустановленным набором (стандартных) типов.
    // Тогда для пользовательских типов надо написать свой конвертер в предустановленные типы (int, bool, string и т.д.)
    std::any Value;
};

struct SerializedComponent
{
public:
    std::type_index Type = typeid(void);
    std::vector<SerializedField> Fields;
};

struct SerializedEntity
{
public:
    std::map<std::type_index, SerializedComponent> Components;
};

#endif //SERIALIZEDENTITY_H
