// student.cpp
#include "student.h"  // Include the header file
#include <iostream>    // For input/output operations
using namespace std;
// Constructor Definition
Student::Student() : name("Unknown"), age(0) {}

// Method to display the student's information
void Student::display() const {
    cout << "Student Name: " << name << endl;
    cout << "Student Age: " << age << endl;
}
