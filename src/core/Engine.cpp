#include "Engine.h"
#include "../ECS/GameObject.h"
#include "../ECS/Component.h"
#include "utils/Logger.h"
#include <memory>


Engine& Engine::get() {
    static Engine instance;
    return instance;
}

Engine::Engine() {
    window = std::make_unique<Window>(800, 600, "Bennie Engine 3D");
    renderer = std::make_unique<Renderer>();
    scene = std::make_unique<Scene>();
    camera = std::make_unique<Camera2D>(-1.0f, 1.0f, -1.0f, 1.0f);

    Logger::get().log("Engine initialized");

    auto shader = std::make_shared<Shader>();
    shader->load("assets/shaders/tri.vert.glsl", "assets/shaders/tri.frag.glsl");

    auto circle = std::make_shared<GameObject>("Circle");
    circle->getEntity().addComponent(std::make_shared<TransformComponent2D>(glm::vec2{0.0f, 0.0f}, 0.0f, glm::vec2{1.0f, 1.0f}));
    circle->getEntity().addComponent(std::make_shared<RenderComponent>(ShapeType::Circle));
    circle->getEntity().addComponent(std::make_shared<MaterialComponent>(shader));
    circle->getEntity().getComponent<TransformComponent2D>()->setScale({0.5f, 0.5f});

    scene->addGameObject(circle);

}


Engine::~Engine() {}

void Engine::run() {
    while (!window->shouldClose()) {
        window->pollEvents();
        window->clear();

        scene->render(*renderer, *camera);

        window->swapBuffers();
    }
}
