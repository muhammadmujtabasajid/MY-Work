#pragma once
#include "person.h"

class Student : public Person {
private:
    int rollNo;
    string studentID;

public:
    void inputStudent();
    void displayStudent() const;
};
