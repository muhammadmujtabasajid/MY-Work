#include<iostream>
using namespace std;

// Base Class
class Person {
private:
    string name;
    int age;
public:
    Person(string na, int ag) : name(na), age(ag) {}

    void displayP() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived Class 1
class Student : public Person {
private:
    string course;
public:
    Student(string na, int ag, string co) : Person(na, ag), course(co) {}

    void displayStudent() {
        displayP();
        cout << "Course: " << course << endl;
    }
};

// Derived Class 2
class Teacher : public Person {
private:
    string subject;
public:
    Teacher(string na, int ag, string sub) : Person(na, ag), subject(sub) {}

    void displayTeacher() {
        displayP();
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Student s("Ali", 20, "Computer Science");
    Teacher t("Abdullah", 35, "Mathematics");

    cout << "----- Student Details -----" << endl;
    s.displayStudent();

    cout << "\n----- Teacher Details -----" << endl;
    t.displayTeacher();

    return 0;
}
