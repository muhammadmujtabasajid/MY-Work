/*. Constructor Initialization List 
Create a Vector3D class with x, y, z. Use an initialization list in the constructor. 
Compare this to assignment inside the constructor body in terms of performance. */
#include <iostream>
using namespace std;

class Vector3D {
private:
    double x, y, z;

public:
    // Constructor using initialization list
    Vector3D(double xVal, double yVal, double zVal) 
        : x(xVal), y(yVal), z(zVal) {
        // Initialization is done before entering the constructor body
    }

    // Method to display the vector
    void display() const {
        cout << "Vector3D(" << x << ", " << y << ", " << z << ")"<<endl;
    }
};

int main() {
    Vector3D vec(1.0, 2.0, 3.0);
    vec.display();
    return 0;
}