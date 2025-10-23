#include "Renderer.h"

void Renderer::setShader(Shader* shader) {
    activeShader = shader;
}

void Renderer::draw(Shape2D* shape) {
    if (activeShader) activeShader->use();
    shape->draw();
}
