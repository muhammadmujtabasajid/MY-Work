/*Create a base class Employee with:
virtual void work()
void report()
Now create a derived class Manager that:
Overrides work()
Rewrites report() (but without virtual)
Your Task:
Call both functions using a Employee* pointer pointing to a Manager object.
Predict output and explain behavior.
*/

#include<iostream>
using namespace std;
class Employee{
    public:
    Employee()
    {}
    virtual void work()
    {
        cout<<"EMployee is working"<<endl;
    }
    void report()
    {
          cout<<"Report is ready by EMployee"<<endl;
    }
};
class Manager:public Employee
{
    public:
    Manager()
    {

    }
    void work()
    {
        cout<<"Manager is working"<<endl;

    }
    void report()
    {
        cout<<"report is ready"<<endl;
    }

};
int main(){
    Employee* e;
    
    Manager m;
    e=&m;
    e->work();
    e->report();



return 0;
}
