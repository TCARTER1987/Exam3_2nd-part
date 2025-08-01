#include <iostream>
#include "Shape.h"
#include "Circle.h"
#include "Polygon.h"
using namespace std;
/*

One is a Shape (dot) surrounded by two circles and a square.  
The other is a dot surrounded by a circle, triangle, square, and pentagon.


*/
int main() {
   
    Shape* shape1 = new Circle(new Circle(new Polygon(4, new Shape(), "square")));

   
    Shape* shape2 = new Circle(
        new Polygon(3,
            new Polygon(4,
                new Polygon(5,
                    new Shape(), "pentagon"),
                "square"),
            "triangle")
    );

    cout << "Shape 1: " << shape1->describe() << endl;
    cout << "Shape 2: " << shape2->describe() << endl;

    delete shape1;
    delete shape2;

    return 0;
}
