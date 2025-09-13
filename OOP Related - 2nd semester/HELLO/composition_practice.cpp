#include<iostream>
using namespace std;

// Engine class with private members and public methods
class Engine {
private:
    // Private variable: you can’t directly access it from outside
    int horsepower;

public:
    // Constructor to initialize horsepower
    Engine() {
        horsepower = 200; // Example horsepower value
        cout << "Engine Created!\n";
    }

    // Public method to start the engine
    void start() {
        cout << "Engine Started with " << horsepower << " horsepower!\n";
    }

    // Public method to stop the engine
    void stop() {
        cout << "Engine Stopped!\n";
    }
};

// Car class using composition
class Car {
private:
    Engine carEngine;  // Composition: Car has an Engine

public:
    Car() {
        cout << "Car Created!\n";
    }

    // Public method to start the car, which uses the Engine's start function
    void startCar() {
        carEngine.start();  // Using Engine's public method
        cout << "Car is Running...\n";
    }

    // Public method to stop the car, which uses the Engine's stop function
    void stopCar() {
        carEngine.stop();  // Using Engine's public method
        cout << "Car has Stopped.\n";
    }
};

int main() {
    Car myCar;  // Creating a Car object
    myCar.startCar();  // Start the car (which starts the engine)
    myCar.stopCar();   // Stop the car (which stops the engine)

    return 0;
}
