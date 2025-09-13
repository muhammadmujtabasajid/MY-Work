// person.h
#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n = "", int a = 0);
    void setPersonInfo(string n, int a);
    void showPersonInfo() const;
};

class Student : public Person {
private:
    string studentID;
    string rollNumber;

public:
    Student(string n = "", int a = 0, string id = "", string roll = "");
    void setStudentInfo(string n, int a, string id, string roll);
    void showStudentInfo() const;
};

class Guard : public Person {
private:
    string gymName;

public:
    Guard(string n = "", int a = 0, string gym = "");
    void setGuardInfo(string n, int a, string gym);
    void showGuardInfo() const;
};

#endif
