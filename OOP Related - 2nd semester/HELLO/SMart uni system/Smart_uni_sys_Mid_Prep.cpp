#include <iostream>
#include <string>
using namespace std;

// ----------------- Base Class --------------------
class Person {
protected:
    string name;
    int age;

public:
    // Default Constructor
    Person() {
        name = "Unknown";
        age = 0;
    }

    // Parameterized Constructor
    Person(string n, int a) {
        name = n;
        age = a;
    }

    // Copy Constructor
    Person(const Person &p) {
        name = p.name;
        age = p.age;
    }

    // Inline Function
    inline void showBasicInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    // Destructor
    ~Person() {
        cout << "Destroying Person: " << name << endl;
    }
};

// --------------- Composition Class ---------------
class Department {
private:
    string deptName;
public:
    Department(string dn) {
        deptName = dn;
    }

    string getDeptName() {
        return deptName;
    }
};

// ------------- Derived Class + Composition --------
class Student : public Person {
private:
    int rollNo;
    Department dept; // Composition: Department is part of Student

public:
    // Constructor using Member Initializer List
    Student(string n, int a, int r, string deptName)
        : Person(n, a), rollNo(r), dept(deptName) {}

    // Friend function declaration
    friend void displayStudentDetails(const Student &s);

    // Destructor
    ~Student() {
        cout << "Destroying Student: Roll No. " << rollNo << endl;
    }
};

// ----------- Friend Function Definition ------------
void displayStudentDetails(const Student &s) {
    // Can access private members directly
    cout << "\n=== Student Full Info ===" << endl;
    cout << "Name: " << s.name << endl;  // protected member from base
    cout << "Age: " << s.age << endl;
    cout << "Roll No: " << s.rollNo << endl;
    cout << "Department: " << s.dept.getDeptName() << endl;
}

// -------------------- Main --------------------------
int main() {
    Student s1("Mujtaba", 20, 1234, "Computer Science");

    // Inline Function Call
    s1.showBasicInfo();

    // Friend Function Call
    displayStudentDetails(s1);

    return 0;
}
