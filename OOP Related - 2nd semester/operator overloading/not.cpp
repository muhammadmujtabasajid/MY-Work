#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base show()" << endl;
    }

    void show(int x) {
        cout << "Base show(int): " << x << endl;
    }
};

class Derived : public Base {
public:
    using Base::show; // ✅ Fixes function hiding

    void show() override {
        cout << "Derived show()" << endl;
    }

    void show(string str) {
        cout << "Derived show(string): " << str << endl;
    }
};

int main() {
    Derived d;
    Base* ptr = &d;

    cout << "=== Using Derived object ===" << endl;
    d.show();              // ✔ Derived show()
    d.show(10);            // ✔ Base show(int) (restored using 'using')
    d.show("Hello");       // ✔ Derived show(string)

    cout << "\n=== Using Base pointer ===" << endl;
    ptr->show();           // ✔ Derived show() via virtual function
    ptr->show(20);         // ✔ Base show(int)
    // ptr->show("Hi");    // ❌ Compiler Error — Base has no such function

    return 0;
}
