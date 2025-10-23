#pragma once
#include "Window.h"
#include "../graphics/Renderer.h"
#include "../graphics/Shader.h"
#include "../graphics/Shapes/2D/Triangle2D.h"

class Engine {
public:
    Engine();
    ~Engine();
    void run();

private:
    Window window;
    Renderer renderer;
    Shader shader;
    Triangle2D triangle;
};
