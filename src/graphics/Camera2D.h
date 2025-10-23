#pragma once
#include "Camera.h"
#include <glm/glm.hpp>

class Camera2D : public Camera {
public:
    Camera2D(float left, float right, float bottom, float top);

    glm::mat4 getViewMatrix() const override;
    glm::mat4 getProjectionMatrix() const override;

    void setPosition(const glm::vec2& pos);
    const glm::vec2& getPosition() const;

private:
    glm::vec2 position;
    glm::mat4 projection;
};
