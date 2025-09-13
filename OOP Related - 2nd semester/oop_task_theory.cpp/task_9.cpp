/*Parameterized & Copy Constructor Combined 
Create a Student class with id and name. Implement both parameterized and copy 
constructors. In main(), copy one Student to another, then modify the original’s 
name and show that the copy remains unchanged. */
#include<iostream>
using namespace std;
class Student
{
    private:
    string name;
    int id;
    public:
    Student(string na,int i):name(na),id(i)
    {

    }
    Student(const Student& s):name(s.name),id(s.id)
    {
cout<<"Copy Constructor has been called "<<endl;
    }

    void display()
    {
        cout<<"Name:"<<name<<endl<<"ID : "<<id<<endl;
    }
};
int main()
{
    Student s1("Mujtaba ",100395);
    Student s2=s1;
    s2.display();
    
}