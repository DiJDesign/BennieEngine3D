#include "Engine.h"

Engine::Engine() : window(800, 600, "Bennie Engine 3D") {
    shader.load("assets/shaders/tri.vert.glsl", "assets/shaders/tri.frag.glsl");
    triangle.init();
    renderer.setShader(&shader);
}

Engine::~Engine() {}

void Engine::run() {
    while (!window.shouldClose()) {
        window.pollEvents();
        window.clear();

        renderer.draw(&triangle);

        window.swapBuffers();
    }
}
