#pragma once
#include <string>
#include <GL/glew.h>
#include <glm/glm.hpp>

class Shader {
public:
    Shader();
    void load(const std::string& vertexPath, const std::string& fragmentPath);
    void use() const;

    void setMat4(const std::string& name, const glm::mat4& matrix) const;
    void setVec3(const std::string& name, const glm::vec3& vec) const;
    void setVec2(const std::string& name, const glm::vec2& vec) const;
    void setFloat(const std::string& name, const float& value) const;

private:
    GLuint programID;
    GLuint compileShader(const std::string& source, GLenum type);
    std::string readFile(const std::string& path);
    int getUniformLocation(const std::string& name) const;
};
