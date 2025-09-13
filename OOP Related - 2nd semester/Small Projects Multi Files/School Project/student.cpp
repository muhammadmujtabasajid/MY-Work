#include "student.h"
#include <iostream>
using namespace std;

void Student::inputStudent() {
    inputPerson();
    cout << "Enter roll number: ";
    cin >> rollNo;
    cout << "Enter student ID: ";
    cin >> studentID;
    cin.ignore(); // Clear newline
}

void Student::displayStudent() const {
    cout << "\n--- Student Info ---\n";
    cout << "Roll No: " << rollNo << ", Student ID: " << studentID << endl;
    showPersonInfo(*this);
}
