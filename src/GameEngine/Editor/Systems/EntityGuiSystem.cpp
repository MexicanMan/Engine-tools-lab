#include "EntityGuiSystem.h"

#include <imgui-SFML.h>
#include <imgui.h>

#include "SFML/Graphics/Sprite.hpp"

using namespace Editor;

void EntityGuiSystem::OnInit()
{
}

void EntityGuiSystem::OnUpdate(float delta)
{
    int entity = _goController->SelectedEntity();
    if (entity == -1)
        return;

    ImGui::SetNextWindowPos(ImVec2(50, 50), ImGuiCond_Appearing);
    ImGui::SetNextWindowSize(ImVec2(550, 300), ImGuiCond_Appearing);
    ImGui::Begin(std::format("Entity {} Editor", entity).c_str());

    // Отрисовка окна инспектора для выбранной сущности, кнопки Add Component и т.д.

    ImGui::End();
}
