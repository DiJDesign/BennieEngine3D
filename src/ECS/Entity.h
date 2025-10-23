#pragma once
#include <unordered_map>
#include <typeindex>
#include <memory>

class Entity {
public:
    template<typename T>
    void addComponent(std::shared_ptr<T> component) {
        components[typeid(T)] = component;
    }

    template<typename T>
    T* getComponent() {
        auto it = components.find(typeid(T));
        if (it != components.end())
            return static_cast<T*>(it->second.get());
        return nullptr;
    }

private:
    std::unordered_map<std::type_index, std::shared_ptr<void>> components;
};
