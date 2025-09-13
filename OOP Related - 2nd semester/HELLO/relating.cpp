#include<iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    Person(string na, int ag) : name(na), age(ag) {}

    virtual void speak() { // Correct function name
        cout << "Person is speaking!" << endl;
    }

    virtual ~Person() { // Always virtual destructor
        cout << "Destructor called for Person" << endl;
    }
};

class Teacher : public Person {
public:
    string subject;

    Teacher(string na, int ag, string sub) : Person(na, ag), subject(sub) {} // Proper constructor

    void speak() override { // Correct override
        cout << "Teacher is teaching " << subject << endl;
    }

    ~Teacher() {
        cout << "Destructor called for Teacher" << endl;
    }
};

class Student : public Person {
public:
    int rollNo;

    Student(string na, int ag, int roll) : Person(na, ag), rollNo(roll) {} // Proper constructor

    void speak() override {
        cout << "Student " << name << " with roll number " << rollNo << " is speaking" << endl;
    }

    ~Student() {
        cout << "Destructor called for Student" << endl;
    }
};

int main() {
    // Creating base class pointers
    Person* p1 = new Teacher("Sir Ali", 40, "OOP"); 
    Person* p2 = new Student("Mujtaba", 18, 100395);

    // Polymorphism in action
    p1->speak(); 
    p2->speak();

    // Deleting objects to call destructors
    delete p1;
    delete p2;

    return 0;
}
