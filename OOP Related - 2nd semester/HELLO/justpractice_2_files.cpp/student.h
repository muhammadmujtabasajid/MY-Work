// student.h
#pragma once

#include <string>

class Student {
public:
    std::string name;  // Directly accessible member variable
    int age;           // Directly accessible member variable

    // Constructor Declaration
    Student();

    // Method to display student information
    void display() const;
};
