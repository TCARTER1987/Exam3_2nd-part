#include "Shape.h"

Shape::Shape() : name("Dot"), innerShape(nullptr) {}

Shape::Shape(Shape* inner) : name("Dot"), innerShape(inner) {}

Shape::~Shape() {
    if (innerShape) delete innerShape;
}

std::string Shape::getName() const {
    return name;
}

Shape* Shape::getInnerShape() const {
    return innerShape;
}

std::string Shape::describe() const {
    return "a dot.";
}
