//Class Employee → Manager, Engineer.
//Use array of Employee*, call work() function.
#include<iostream>
using namespace std;
class Employee{
    public:
    virtual void work()
    {
        cout<<"Employee working"<<endl;
    }
};
class Manager:public Employee{
public:
void work()
{
    cout<<"Manager working"<<endl;
}
};
class Engineer:public Employee{
    public:
    void work()
    {
        cout<<"Engineer is working "<<endl;
    }
};
int main()

{Employee* emp[2];
  Manager m;
  Engineer en;
  emp[0]=&m;
  emp[1]=&en;
  for(int i=0;i<2;i++)
  {
    emp[i]->work();
  }


}