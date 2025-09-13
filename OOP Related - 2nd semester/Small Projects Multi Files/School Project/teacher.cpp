#include "teacher.h"
#include <iostream>
using namespace std;

void Teacher::inputTeacher() {
    inputPerson();
    cout << "Enter subject: ";
    getline(cin, subject);
    cout << "Enter teacher ID: ";
    getline(cin, teacherID);
}

void Teacher::displayTeacher() const {
    cout << "\n--- Teacher Info ---\n";
    cout << "Subject: " << subject << ", Teacher ID: " << teacherID << endl;
    showPersonInfo(*this);
}
