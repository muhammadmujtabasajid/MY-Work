/*1. Create an array of Smartphone objects.
•	Public data members: brand, model, price.
•	Use a default constructor to initialize brand and model as "Unknown", and price as 0.
•	After creating the array, set values dynamically by taking input from the user for 5 smartphones.
•	Display all smartphone details.
________________________________________*/
#include <iostream>
#include <string>
using namespace std;

class Smartphone {
public:
    string brand;
    string model;
    double price;

    Smartphone() : brand("Unknown"), model("Unknown"), price(0.0) {}
};

int main() {
    const int SIZE = 5;
    Smartphone smartphones[SIZE];

    for (int i = 0; i < SIZE; ++i) {
        cout << "Enter details for smartphone " << i + 1 << ":\n";
        cout << "Brand: ";
        cin >> smartphones[i].brand;
        cout << "Model: ";
        cin >> smartphones[i].model;
        cout << "Price: ";
        cin >> smartphones[i].price;
    }

    cout << "\nSmartphone Details:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << "Smartphone " << i + 1 << ":\n";
        cout << "Brand: " << smartphones[i].brand << "\n";
        cout << "Model: " << smartphones[i].model << "\n";
        cout << "Price: $" << smartphones[i].price << "\n\n";
    }

    return 0;
}