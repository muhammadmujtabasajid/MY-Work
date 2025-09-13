/* Destructor Order in Composition 
Create classes Wheel and Car (with four Wheel members). Add print statements in 
each destructor. Instantiate a Car in a block and observe the destruction order when 
the block ends. */
#include <iostream>
using namespace std;

class Wheel {
public:
    Wheel() {
        cout << "Wheel created" << endl;
    }
    ~Wheel() {
        cout << "Wheel destroyed" << endl;
    }
};

class Car {
private:
    Wheel wheels[4];
public:
    Car() {
        cout << "Car created" << endl;
    }
    ~Car() {
        cout << "Car destroyed" << endl;
    }
};

int main() {
    {
        Car myCar;
    } // The block ends here, and destructors will be called
    return 0;
}