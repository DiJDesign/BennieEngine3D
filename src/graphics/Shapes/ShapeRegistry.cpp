#include "ShapeRegistry.h"
#include "2D/Triangle2D.h"
#include "2D/Quad2D.h"
#include "2D/Circle2D.h"
#include "2D/Polygon2D.h"

ShapeRegistry2D::ShapeRegistry2D() {
    shapes[ShapeType::Triangle] = std::make_unique<Triangle2D>();
    shapes[ShapeType::Quad] = std::make_unique<Quad2D>();
    shapes[ShapeType::Circle] = std::make_unique<Circle2D>();
    shapes[ShapeType::Polygon] = std::make_unique<Polygon2D>();

    for (auto& [_, shape] : shapes) {
        shape->init();
    }
}

ShapeRegistry2D& ShapeRegistry2D::get() {
    static ShapeRegistry2D instance;
    return instance;
}

Shape2D* ShapeRegistry2D::getShape(ShapeType type) {
    return shapes[type].get();
}
