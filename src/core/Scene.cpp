#include "Scene.h"
#include "../ECS/Component.h"
#include "../graphics/Shapes/ShapeRegistry.h"

void Scene::addGameObject(std::shared_ptr<GameObject> obj) {
    objects.push_back(obj);
}

void Scene::render(Renderer& renderer) {
    for (auto& obj : objects) {
        auto& entity = obj->getEntity();

        auto* renderComp = entity.getComponent<RenderComponent>();
        auto* materialComp = entity.getComponent<MaterialComponent>();

        if (renderComp && materialComp) {
            renderer.setShader(materialComp->shader.get());
            Shape2D* shape = ShapeRegistry2D::get().getShape(renderComp->shapeID);
            renderer.draw(shape);
        }
    }
}

