/*Composition 
Build a Car class composed of an Engine class (with a power member). In Car’s 
constructor, initialize its Engine. Provide a showSpecs() that displays both car model 
and engine power. */
#include <iostream>
using namespace std;

class Engine {
private:
    int power; 

public:
    Engine(int p) : power(p) {}
    int getPower()  {
        return power;
    }
};

class Car {
private:
    string model;
    Engine engine;
public:
    Car( string m, int enginePower) 
        : model(m), engine(enginePower) {}

    void showSpecs()  {
        cout << "Car Model: " << model <<endl;
        cout << "Engine Power: " << engine.getPower() << " HP" << endl;
    }
};

int main() {
    Car car("Toyota Corolla", 132);
    car.showSpecs();
    return 0;
}