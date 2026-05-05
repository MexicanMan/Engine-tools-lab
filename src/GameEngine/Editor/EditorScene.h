#ifndef EDITORSCENE_H
#define EDITORSCENE_H

#include "../GameEngine/Scene.h"

class EditorScene final : public Scene {
public:
    EditorScene(GameEngine &gameEngine)
        : Scene(gameEngine)
    {
    }

    void Init() override;

    void Update(float delta) override;
};



#endif //EDITORSCENE_H
