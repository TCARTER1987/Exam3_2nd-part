#pragma once
#ifndef SHAPE_H
#define SHAPE_H

#include <string>

class Shape {
protected:
    std::string name;
    Shape* innerShape;
public:
    Shape();
    Shape(Shape* inner);
    virtual ~Shape();

    std::string getName() const;
    Shape* getInnerShape() const;

    virtual std::string describe() const;
};

#endif 
