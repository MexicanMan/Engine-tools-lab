#include "GuiSystem.h"

#include <imgui-SFML.h>
#include <imgui.h>

#include "../RenderState.h"
#include "SFML/Graphics/Sprite.hpp"

using namespace Editor;

void GuiSystem::OnInit()
{ }

void GuiSystem::OnUpdate(float delta)
{
    ImGui::Begin("Editor");

    if (ImGui::BeginTabBar("Tab"))
    {
        if (ImGui::BeginTabItem("Debug"))
        {
            ImGui::Checkbox("Draw Grid (G)", &RenderState::IsGrid);
            ImGui::Checkbox("Draw Colliders (C)", &RenderState::IsCollider);
            ImGui::Checkbox("Draw Textures (T)", &RenderState::IsTexture);
            ImGui::Spacing();
            ImGui::Spacing();
            ImGui::Checkbox("Snap to Grid (S)", &RenderState::SnapToGrid);

            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Assets"))
        {
            ImGui::TextWrapped("Click a Tile to create on the Scene, then drag to move.");

            ImGui::Spacing();
            ImGui::SeparatorText("Textures");
            ImGui::Spacing();

            // Логика вывода всех текстур...

            ImGui::Spacing();
            ImGui::SeparatorText("Animations");
            ImGui::Spacing();

            // Логика вывода всех анимаций...

            ImGui::EndTabItem();
        }

        ImGui::EndTabBar();
    }

    ImGui::Spacing();
    ImGui::Separator();
    ImGui::Spacing();

    if (ImGui::Button("Save Scene"))
    {
        std::cout << "Saving scene..." << std::endl;
        // Логика сохранения сцены в файл...
    }

    ImGui::End();
}


