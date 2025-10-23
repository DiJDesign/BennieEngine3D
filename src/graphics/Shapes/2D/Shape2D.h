#pragma once

class Shape2D {
public:
    virtual void init() = 0;
    virtual void draw() const = 0;
    virtual ~Shape2D() = default;
};
