#pragma once
#include "person.h"

class Teacher : public Person {
private:
    string subject;
    string teacherID;

public:
    void inputTeacher();
    void displayTeacher() const;
};
