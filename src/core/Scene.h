#pragma once
#include "../ECS/GameObject.h"
#include "../graphics/Renderer.h"
#include "../graphics/Camera.h"
#include <vector>
#include <memory>

class Scene {
public:
    void addGameObject(std::shared_ptr<GameObject> obj);
    void render(Renderer& renderer, Camera& camera);

private:
    std::vector<std::shared_ptr<GameObject>> objects;
};
