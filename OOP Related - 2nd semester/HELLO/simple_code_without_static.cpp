#include<iostream>
using namespace std;

class cars {
public:
    int totalcars;  // Each object has its own copy where as if we use static a variable can be shared to all objects, and can be changed. 

    cars() {
        totalcars = 0;
    }

    void addCar() {
        totalcars++;
    }

    int getTotalCars() {
        return totalcars;
    }
};

int main() {
    cars c1;
    c1.addCar();  // totalcars becomes 1
    c1.addCar();  // totalcars becomes 2

    cars c2;
    c2.addCar();  // c2.totalcars becomes 1 (separate object)

    cout << "c1 Total Cars: " << c1.getTotalCars() << endl;
    cout << "c2 Total Cars: " << c2.getTotalCars() << endl;

    return 0;
}
