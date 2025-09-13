

#pragma once
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person();
    void inputPerson();
    friend void showPersonInfo(const Person& p); // Friend function
};
