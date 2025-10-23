#pragma once
#include <glm/glm.hpp>
#include "../graphics/Shapes/ShapeRegistry.h"
#include "../graphics/Shader.h"

struct TransformComponent2D {
    glm::vec2 position;
    float rotation;
    glm::vec2 scale;

    TransformComponent2D(glm::vec2 pos = {0, 0}, float rot = 0.0f, glm::vec2 scl = {1, 1})
        : position(pos), rotation(rot), scale(scl) {}

    glm::vec2 getPosition() const { return position; }
    float getRotation() const { return rotation; }
    glm::vec2 getScale() const { return scale; }

    void setPosition(glm::vec2 pos) { position = pos; }
    void setRotation(float rot) { rotation = rot; }
    void setScale(glm::vec2 sca) { scale = sca;} 
};

struct RenderComponent {
    ShapeType shapeID;

    RenderComponent(ShapeType type) : shapeID(type) {}
};

struct MaterialComponent {
    std::shared_ptr<Shader> shader;

    MaterialComponent(std::shared_ptr<Shader> shader) : shader(shader) {}
};