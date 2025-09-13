//4 - Person → Student (Base + Derived Class)
//Create a base class Person with private name (string) and age (int).
// Derive a class Student from Person, adding studentID (string).
#include<iostream>
using namespace std;
class Person{
    private:
    string name;
    int age;
    public:
    Person( string na,int ag):name(na),age(ag)
    {

    }
   void setname(string na)
    {
     name=na;
    }
    string getname()
    {
        return name;
    }
    void setage(int ag)
    {
        age=ag;
    }
    int getage()
    {
        return age;
    }
    void display()
    {
        cout<<"Name :"<<name<<endl;
        cout<<"Age : "<<age<<endl;
    }
};
class Student:public Person{
    private:
    string studentID;
    public:
    Student(string na,int ag,string id):Person(na,ag),studentID(id)
    {

    }
    void display()
    {
        cout<<"Name :"<<getname()<<endl;
        cout<<"Age : "<<getage()<<endl;
        cout<<"Student ID : "<<studentID<<endl;
    }

};
int main()
{
    Student s1("Mujtaba Sajid",18,"1000395M");
 
    s1.display();
}
