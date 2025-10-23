#pragma once
#include "Shape2D.h"
#include <GL/glew.h>
#include <vector>

class Polygon2D : public Shape2D {
public:
    void setVertices(const std::vector<float>& verts);
    void init() override;
    void draw() const override;

private:
    GLuint VAO = 0, VBO = 0;
    std::vector<float> vertices;
};
