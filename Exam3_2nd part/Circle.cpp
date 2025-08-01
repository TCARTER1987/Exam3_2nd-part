#include "Circle.h"

Circle::Circle(Shape* inner) : Shape(inner) {
    name = "circle";
}

std::string Circle::describe() const {
    return "a perfect circle surrounding " + (innerShape ? innerShape->describe() : "nothing");
}
