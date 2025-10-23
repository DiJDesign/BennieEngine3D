#pragma once
#include "Shader.h"
#include "Shapes/2D/Shape2D.h"

class Renderer {
public:
    void setShader(Shader* shader);
    void draw(Shape2D* shape);

private:
    Shader* activeShader = nullptr;
};
