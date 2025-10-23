#include "Engine.h"
#include "../ECS/GameObject.h"
#include "../ECS/Component.h"
#include "../graphics/Shapes/ShapeRegistry.h"
#include "utils/Logger.h"

Engine& Engine::get() {
    static Engine instance;
    return instance;
}

Engine::Engine() : window(800, 600, "Bennie Engine 3D") {
    Logger::get().log("Engine initialized");

    auto shader = std::make_shared<Shader>();
    shader->load("assets/shaders/tri.vert.glsl", "assets/shaders/tri.frag.glsl");

    auto triangleObj = std::make_shared<GameObject>("Triangle");
    triangleObj->getEntity().addComponent(std::make_shared<TransformComponent>());
    triangleObj->getEntity().addComponent(std::make_shared<RenderComponent>(ShapeType::Triangle));
    triangleObj->getEntity().addComponent(std::make_shared<MaterialComponent>(shader));

    scene.addGameObject(triangleObj);
}

Engine::~Engine() {}

void Engine::run() {
    while (!window.shouldClose()) {
        window.pollEvents();
        window.clear();

        scene.render(renderer);

        window.swapBuffers();
    }
}
