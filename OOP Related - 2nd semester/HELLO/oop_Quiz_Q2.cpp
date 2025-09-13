/*
Q2 - IMPLEMENT a class system in C++ where Inheritance and Composition are used for modeling both Truck and Car. [2+2 = 4]
Create a system where Truck and Car both inherit from Vehicle, but each has a unique feature (like cargo capacity for Truck). [2]

Both Truck and Car should own an Engine using Composition. Explain how this design utilizes both relationships. [2]

*/


#include<iostream>
using namespace std;
class Vehicle
{
    private:
    string name;
    public:
    Vehicle(string na):name(na)
    {     
    }
    void info()
    {
        cout<<"Name : "<<name<<endl;
    }
    
};
class Engine
{
    private:
    string hp;
    public:
    Engine(string h):hp(h)
    {}
void info()
{
    
    cout<<"Horse power : "<<hp<<endl;

}
    
};
class Car:public Vehicle
{
    private:
    string quality;
    Engine e;
    public:
    Car(string qa,string name,string h):Vehicle(name),quality(qa),e(h)
    {
    }
    void display_for_car()
    {
          info();
        cout<<" Quality : "<<quality<<endl;
        e.info();
    }
};
class Truck:public Vehicle
{
    private:
    string purpose;
    Engine e;
    public:
    Truck(string pur,string name,string h):purpose(pur),Vehicle(name),e(h)
    {

    }
    void truckinfo()
    {
        info();
        e.info();
            cout<<"Purpose : "<<purpose<<endl;
        
        
    }
};
int main()
{
    Car c1("Drift","name","123");
    c1.display_for_car();
    Truck t1("TO Transfer Things"," Havvel","323");
    t1.truckinfo();
}