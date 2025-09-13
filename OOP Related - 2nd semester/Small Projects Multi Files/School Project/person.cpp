#include "person.h"
#include <iostream>
using namespace std;

Person::Person() {
    name = "";
    age = 0;
}

void Person::inputPerson() {
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter age: ";
    cin >> age;
    cin.ignore(); // Clear newline
}

void showPersonInfo(const Person& p) {
    cout << "Name: " << p.name << ", Age: " << p.age << endl;
}
