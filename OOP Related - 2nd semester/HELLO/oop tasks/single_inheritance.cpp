#include<iostream>
using namespace std;
class Person{
    private:
    string name;
    public:
    Person(string na):name(na){}
    void displayP()
    {
        cout<<"Name : "<<name<<endl;
    }
};
class Employee:public Person{
    private:
    int ID;
    public:
    Employee(string na,int id):Person(na),ID(id)
    {}
    void displayE()
    {
        displayP();
        cout<<"ID : "<<ID<<endl;
    }
};
int main()
{
    Employee e1("Mujtaba Sajid",305);
    e1.displayE();
}