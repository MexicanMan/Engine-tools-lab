#include "EditorScene.h"

#include "Constants.h"
#include "../GameEngine/GameEngine.h"
#include "Systems/GuiSystem.h"
#include "Systems/InputSystem.h"
#include "Systems/MouseInputSystem.h"
#include "Systems/RenderSystem.h"

using namespace Editor;

void EditorScene::Init()
{
    std::cout << "EditorScene::Init()" << std::endl;

    // Инициализация классов-зависимостей,
    // регистрация действий ввода,
    // создание и добавление систем
}

void EditorScene::Update(const float delta)
{
    std::cout << "EditorScene::Update()" << std::endl;

    systemsManager.Update(delta);
}
