/*Create a base class Vehicle with attributes like brand and model, and a function displayInfo().
Create a derived class Car that adds seats and a function showDetails().
*/



#include<iostream>
using namespace std;
class Vehicle
{
    public:
    string brand;
    string model;
    Vehicle(string b, string m):brand(b), model(m) {}
    
    void displayInfo()
    {
        cout<<"Brand: "<<brand<<endl;
        cout<<"Model: "<<model<<endl;
    }
};  
class Car: public Vehicle
{
    public:
    int seats;
    Car(string b, string m, int s):Vehicle(b, m), seats(s) {}
    // Constructor to initialize the base class and derived class attributes
    void showDetails()
    {
        cout<<"Seats: "<<seats<<endl;
    }
};
int main()
{
    Car c("Toyota", "Corolla", 5); // Creating an object of the derived class
    cout<<"Car Details:"<<endl;
    c.displayInfo();
    c.showDetails();
    return 0;
}
