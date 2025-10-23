#include "Scene.h"
#include "../ECS/Component.h"
#include "../graphics/Shapes/ShapeRegistry.h"
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>

void Scene::addGameObject(std::shared_ptr<GameObject> obj) {
    objects.push_back(obj);
}

void Scene::render(Renderer& renderer, Camera& camera) {
    for (auto& obj : objects) {
        auto& entity = obj->getEntity();

        auto* renderComp = entity.getComponent<RenderComponent>();
        auto* materialComp = entity.getComponent<MaterialComponent>();
        auto* transform = entity.getComponent<TransformComponent2D>();

        if (renderComp && materialComp && transform) {
            Shader* shader = materialComp->shader.get();
            renderer.setShader(shader);
            shader->use();

            // Compute model matrix
            glm::mat4 model = glm::mat4(1.0f);
            model = glm::translate(model, glm::vec3(transform->position, 0.0f));
            model = glm::rotate(model, transform->rotation, glm::vec3(0.0f, 0.0f, 1.0f));
            model = glm::scale(model, glm::vec3(transform->scale, 1.0f));

            // Upload matrices
            shader->setMat4("u_Model", model);
            shader->setMat4("u_View", camera.getViewMatrix());
            shader->setMat4("u_Projection", camera.getProjectionMatrix());

            Shape2D* shape = ShapeRegistry2D::get().getShape(renderComp->shapeID);
            renderer.draw(shape);
        }
    }
}


