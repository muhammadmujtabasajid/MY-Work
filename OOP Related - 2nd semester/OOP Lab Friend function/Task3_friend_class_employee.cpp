//Create two classes: Person and Employee. The Employee class should be a friend of the Person class and should be
//  able to access and print the private data members of Person.
//Instructions:
//⦁	Create a Person class with private data members such as name and age.
//⦁	Declare the Employee class as a friend of Person.
//⦁	In the Employee class, define a function that accesses and prints the private members of a Person object.
//⦁	In the main function, create objects of both Person and Employee.
//  Use the Employee object to print the Person's private data.
#include<iostream>
using namespace std;
class Person{
private:
string name;
int age;
public:
Person(string na,int ag):name(na),age(ag)
{}
friend class Employee;

};
class Employee{
    public:
    void showPerson(Person p)
    {
        cout<<"Name : "<<p.name<<endl;
        cout<<"Age : "<<p.age<<endl;
    }
};
int main()
{
    Person p("Mujtaba",18);
    Employee emp;
    emp.showPerson(p);

}