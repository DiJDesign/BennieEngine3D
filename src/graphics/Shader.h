#pragma once
#include <string>
#include <GL/glew.h>

class Shader {
public:
    Shader();
    void load(const std::string& vertexPath, const std::string& fragmentPath);
    void use() const;

private:
    GLuint programID;
    GLuint compileShader(const std::string& source, GLenum type);
    std::string readFile(const std::string& path);
};
