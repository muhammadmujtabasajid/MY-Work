// person.cpp
#include <iostream>
#include "person.h"
using namespace std;

// Person class implementation
Person::Person(string n, int a) : name(n), age(a) {}

void Person::setPersonInfo(string n, int a) {
    name = n;
    age = a;
}

void Person::showPersonInfo() const {
    cout << "Name: " << name << "\nAge: " << age << endl;
}

// Student class implementation
Student::Student(string n, int a, string id, string roll) 
    : Person(n, a), studentID(id), rollNumber(roll) {}

void Student::setStudentInfo(string n, int a, string id, string roll) {
    setPersonInfo(n, a);
    studentID = id;
    rollNumber = roll;
}

void Student::showStudentInfo() const {
    showPersonInfo();
    cout << "Student ID: " << studentID << "\nRoll Number: " << rollNumber << endl;
}

// Guard class implementation
Guard::Guard(string n, int a, string gym) 
    : Person(n, a), gymName(gym) {}

void Guard::setGuardInfo(string n, int a, string gym) {
    setPersonInfo(n, a);
    gymName = gym;
}

void Guard::showGuardInfo() const {
    showPersonInfo();
    cout << "Gym Name: " << gymName << endl;
}
