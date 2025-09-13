/*Design a base class Animal with a protected name and public method speak(). 
Derive Dog that overrides speak() to print “Woof! My name is .” Show polymorphic 
behavior via base-class pointer. */
#include<iostream>
using namespace std;
class Animal{
    protected:
    string name;
    public:
    Animal(string na):name(na)
{

}
void virtual speak()
{
 cout<<" i am dog "<<endl;
}
};
class Dog:public Animal
{
    public:
    Dog(string na):Animal(na)
    {}
    void  speak() override
    {
        cout<<" Woof ! My Name Is "<<name<<endl;
    }
};
int main()
{
    Animal* a;

    
    Dog d("Tom");
    a=&d;
    a-> speak();

}