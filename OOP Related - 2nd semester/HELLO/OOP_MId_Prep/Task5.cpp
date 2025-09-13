//6 - Create a base class Person with private data members name (string) and age (int).
//  Derive a class Student from Person, adding a private studentID (string). 
// Implement a parameterized constructor in Student to initialize all members.
//  Include a public method displayStudent() to print the student's name, age, and ID.

#include<iostream>
using namespace std;
class Person {
    private:
    string name;
    int age;

};
class Student{
    private:
    string studentID;
};