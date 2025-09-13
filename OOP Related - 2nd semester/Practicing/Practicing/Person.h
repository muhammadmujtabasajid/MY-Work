#pragma once
#include <string>
using namespace std;
class Person
{
private:
    int id;
    string name;
    int age;
    string department;

public:
    Person();
    void setId(int);
    void setName(string);
    void setAge(int);
    void setDepartment(string);
    int getId();
    string getName();
    int getAge();
    string getDepartment();
    void displayInfo();
};