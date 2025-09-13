//3 - Animal → Dog (Base + Derived Class)
//Create a base class Animal with protected species (string).
//Derive a class Dog from Animal, adding breed (string).
//Use a parameterized constructor in Dog to initialize species as "Canine" and breed.
//Add a method bark() to print "Woof!".
#include<iostream>
using namespace std;
class Animal{
    protected:
    string species;
    public:
    Animal(string spe):species(spe)
    {

    }
    void display()
    {
        cout<<"Species : "<<species<<endl;
    }
};
class Dog:public Animal{
    private:
    
    string breed;
    public:
    Dog(string spe,string br):Animal(spe),breed(br)
    {}
    void display()
    {
        cout<<"Specie : "<<species<<endl;
        cout<<"Breed : "<<breed<<endl;
    }
};
int main()
{
    Dog d1("Dont KNow ","German");
    d1.display();
}
