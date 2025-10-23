#include "Camera2D.h"
#include <glm/gtc/matrix_transform.hpp>

Camera2D::Camera2D(float left, float right, float bottom, float top)
    : position(0.0f), projection(glm::ortho(left, right, bottom, top)) {}

glm::mat4 Camera2D::getViewMatrix() const {
    return glm::translate(glm::mat4(1.0f), glm::vec3(-position, 0.0f));
}

glm::mat4 Camera2D::getProjectionMatrix() const {
    return projection;
}

void Camera2D::setPosition(const glm::vec2& pos) {
    position = pos;
}

const glm::vec2& Camera2D::getPosition() const {
    return position;
}
