/*11. Destructor in Inheritance 
Define Base with a virtual destructor that prints “Base destroyed” and Derived that 
prints “Derived destroyed.” Instantiate a Derived via a Base* and delete it, observing 
both destructors. */
#include<iostream>
using namespace std;
class Base{
public:
Base()
{
    cout<<"Base Constructor is Called !"<<endl;
}
virtual ~Base ()
{
    cout<<" Base destroyed Virtual Base Destructor is called ! "<<endl;
}
};
class Derived:public Base{
public:
Derived()
{
    cout<<"Derived con os caleed "<<endl;
}
~Derived()
{
    cout<<"Derived destroyed is called "<<endl;
}
};
int main()
{
    Base* b=new Derived;
    delete b;
}