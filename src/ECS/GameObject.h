#pragma once
#include "Entity.h"
#include <string>

class GameObject {
public:
    GameObject(const std::string& name);
    Entity& getEntity() { return entity; }
    const std::string& getName() const { return name; };

private:
    std::string name;
    Entity entity;
};
