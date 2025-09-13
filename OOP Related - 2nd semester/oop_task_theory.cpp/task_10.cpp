/*10. Access Specifiers & Inheritance 
Make a base class Person with private age, protected name, and public printInfo(). 
Derive Teacher—attempt to print age in Teacher::printInfo() and explain why it fails, 
then print name. */
#include<iostream>
using namespace std;
class Person
{
    private:

int age;
protected:
string name;
public:
Person(string na,int a):name(na),age(a)
{    
}
void printInfo()
{
    cout<<"Name:"<<name<<endl<<" Age :" <<age<<endl;
}
};
class Teacher:public Person
{
public:

Teacher(string na,int a):Person(na,a)
{

}
void printinfo()
{
    cout<<"Name "<<name<<endl;
}

};
int main()
{

    
    Teacher t("Mujtaba",19);
    t.printinfo();// it only printed name , it will not print age because age is private data member and private data member have not directly access to other except base class, or agr age ko print kranay ki koshish bhi  ki derived kay print info may to error ajayga.
}