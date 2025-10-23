#pragma once
#include "Shape2D.h"
#include <GL/glew.h>

class Triangle2D : public Shape2D {
public:
    void init() override;
    void draw() const override;

private:
    GLuint VAO, VBO;
};
