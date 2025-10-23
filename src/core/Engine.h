#pragma once
#include "Window.h"
#include "../graphics/Renderer.h"
#include "Scene.h"

class Engine {
public:
    Engine();
    ~Engine();
    void run();

private:
    Window window;
    Renderer renderer;
    Scene scene;
};
