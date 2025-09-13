#include <iostream>
using namespace std;

class Person {
public:
    virtual void speak() {
        cout << "👤 Person speaking\n";
    }
};

class Student : public Person {
public:
    void speak() override {
        cout << "🎓 Student speaking\n";
    }
};

int main() {
    Person* p;         // base class pointer
    Student s;         
    p = &s;

    p->speak();  // OUTPUT: 🎓 Student speaking (because of override)
}