#include<iostream>
using namespace std;
class A{
private:
string name;
public:
A(string na):name(na)
{}
void displayA()
{
   
    cout<<"Name is :"<<name<<endl;
}
};
class B:public A{
private:
string age;
public:
B(string na,string ag):A(na),age(ag)
{}
void displayB()
{
   
    displayA();
    cout<<"Age : "<<age<<endl;

}
};
class C:public B
{
    private:
    string program;
    public:
    C(string na,string ag,string pro):B(na,ag),program(pro)
    {}
    void displayC()
    {
        displayB();
        cout<<"Program : "<<program<<endl;
    }
};
int main()
{
    C c("Mujtaba","18 year","Software E");
    c.displayC();

}