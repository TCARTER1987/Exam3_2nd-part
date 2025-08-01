#pragma once
#ifndef POLYGON_H
#define POLYGON_H

#include "Shape.h"

class Polygon : public Shape {
private:
    int numSides;
public:
    Polygon(int sides, Shape* inner, const std::string& polyName = "polygon");
    std::string describe() const override;
};

#endif 
