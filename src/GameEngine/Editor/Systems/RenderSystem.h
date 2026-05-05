#ifndef EDITORRENDERSYSTEM_H
#define EDITORRENDERSYSTEM_H

#include "../CameraService.h"
#include "../../Ecs/Systems/ISystem.h"

#include "../RenderService.h"

namespace Editor {

    class RenderSystem final : public ISystem {

        std::shared_ptr<RenderService> _renderService;
        std::shared_ptr<CameraService> _cameraService;

    public:
        RenderSystem(World &world, std::shared_ptr<RenderService> renderService,
            std::shared_ptr<CameraService> cameraService)
            : ISystem(world),
              _renderService(renderService),
              _cameraService(cameraService)
        {
        }

        void OnInit() override;

        void OnUpdate(float delta) override;
    };

}

#endif //EDITORRENDERSYSTEM_H
