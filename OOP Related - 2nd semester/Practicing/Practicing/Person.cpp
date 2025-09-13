#include <iostream>
#include "Person.h"
using namespace std;
Person::Person()
{
    id = 0;
    name = "";
    age = 0;
    department = "";
}
void Person::setId(int id)
{
    this->id = id;
}
void Person::setName(string name)
{
    this->name = name;
}
void Person::setAge(int age)
{
    this->age = age;
}
void Person::setDepartment(string department)
{
    this->department = department;
}
int Person::getId()
{
    return id;
}
string Person::getName()
{
    return name;
}
int Person::getAge(){
    return age;
}
string Person::getDepartment(){
    return department;

}
void Person::displayInfo(){
    cout << "Person Information:" << endl;
    cout<<"ID: "<<id<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Department:"<<department<<endl;

}