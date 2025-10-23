#pragma once
#include "Window.h"
#include "../graphics/Renderer.h"
#include "Scene.h"
#include "../graphics/Camera2D.h"
#include <memory>

class Engine {
public:
    static Engine& get();
    void run();

private:
    Engine();
    ~Engine();

    std::unique_ptr<Window> window;
    std::unique_ptr<Renderer> renderer;
    std::unique_ptr<Scene> scene;
    std::unique_ptr<Camera2D> camera;

    //std::unique_ptr<GameBase> game; // Injected game logic
};