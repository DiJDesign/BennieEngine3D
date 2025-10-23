#pragma once
#include "Shape2D.h"
#include <GL/glew.h>

class Circle2D : public Shape2D {
public:
    void init() override;
    void draw() const override;

private:
    GLuint VAO = 0, VBO = 0;
    int segments = 64;
};
