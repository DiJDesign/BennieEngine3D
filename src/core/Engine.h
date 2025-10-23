#pragma once
#include "Window.h"
#include "../graphics/Renderer.h"
#include "Scene.h"

class Engine {
public:
    static Engine& get();

    void run();

private:
    Engine(); // private constructor
    ~Engine();

    Window window;
    Renderer renderer;
    Scene scene;
};