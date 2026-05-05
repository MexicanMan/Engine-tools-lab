#include "RenderSystem.h"

#include "../RenderState.h"

using namespace Editor;

void RenderSystem::OnInit()
{ }

void RenderSystem::OnUpdate(float delta)
{
    _renderService->ClearRender(sf::Color(100, 100, 255));
    _renderService->SetView(_cameraService->View());

    if (RenderState::IsCollider)
    {
        // Логика отрисовки граней коллайдеров объектов
    }

    if (RenderState::IsGrid)
    {
        // Логика отрисовки сетки
    }

    if (RenderState::IsTexture)
    {
        // Логика отрисовки текстур объектов
    }
}


