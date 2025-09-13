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
class B{
private:
string age;
public:
B(string ag):age(ag)
{}
void displayB()
{
    cout<<"Age : "<<age<<endl;
}
};
class C:public A,public B
{
    private:
    string program;
    public:
    C(string na,string ag,string pro):A(na),B(ag),program(pro)
    {}
    void displayC()
    {
      displayA();
      displayB();
      cout<<"Program : "<<program<<endl;  
    }

};
int main()
{
    C c("Mujtaba","18 year","Software Engineering");
    c.displayC();

}