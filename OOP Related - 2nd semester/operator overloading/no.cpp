#include <iostream>
using namespace std;

class Base {
public:
Base()
{

}
    virtual void show() {
        cout << "Base show()" << endl;
    }

    void show(int x) {
        cout << "Base show(int): " << x << endl;
    }
};

class Derived : public Base {
public:
Derived()
{

}
    void show() override {
        cout << "Derived show()" << endl;
    }

    void show(string str) {
        cout << "Derived show(string): " << str << endl;
    }
};

int main() {
    Derived d;
    Base* ptr ;
    ptr= &d;

    cout << " Using Derived object " <<
     endl;
    d.show();             
    d.show(10); //           
    d.show("Hello");      

    cout << " Using Base pointer " << endl;
    ptr->show();          
     ptr->show(10);     
    ptr->show("Hi");   //

    return 0;
}
