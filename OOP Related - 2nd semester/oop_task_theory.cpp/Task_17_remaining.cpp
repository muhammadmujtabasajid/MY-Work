/* Inheritance Hierarchy 
Model a shape hierarchy: Shape → Polygon → Rectangle. Place common data in each 
level and implement area() appropriately. Test creating each type. */
#include <iostream>
using namespace std;

// Base class: Shape
class Shape {
public:
    double area() const { return 0; } // Default implementation
};

// Derived class: Polygon
class Polygon : public Shape {
protected:
    int sides;
public:
    Polygon(int s) : sides(s) {}
};

// Derived class: Rectangle
class Rectangle : public Polygon {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : Polygon(4), length(l), width(w) {}
    double area() const {
        return length * width;
    }
};

int main() {
    Rectangle rect(5.0, 3.0);
    cout << "Area of Rectangle: " << rect.area() << endl;

    return 0;
}
