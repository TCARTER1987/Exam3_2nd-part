#include "Polygon.h"

Polygon::Polygon(int sides, Shape* inner, const std::string& polyName)
    : Shape(inner), numSides(sides) {
    name = polyName;
}

std::string Polygon::describe() const {
    return "a " + std::to_string(numSides) + "-sided " + name + " surrounding " +
        (innerShape ? innerShape->describe() : "nothing");
}