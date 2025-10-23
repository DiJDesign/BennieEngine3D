#pragma once
#include <unordered_map>
#include <memory>
#include "2D/Shape2D.h"
#include "2D/Triangle2D.h"
//#include "2D/Quad2D.hpp"
//#include "2D/Circle2D.hpp"
//#include "2D/Polygon2D.hpp"

enum class ShapeType {
    Triangle,
    Quad,
    Circle,
    Polygon
};

class ShapeRegistry2D {
public:
    static ShapeRegistry2D& get();

    Shape2D* getShape(ShapeType type);

private:
    ShapeRegistry2D();
    std::unordered_map<ShapeType, std::unique_ptr<Shape2D>> shapes;
};
