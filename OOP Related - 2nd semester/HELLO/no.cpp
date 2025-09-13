#include<iostream>
using namespace std;
class Employee
{
    protected:
    string name;
    double baseSalary;
    public:
    Employee(string na,double baseS):name(na),baseSalary(baseS)
    {}
    virtual double  calculateSalary()=0;

};
class Programmer:public Employee
{
    public:
    int projectBonus;
    Programmer(string na,double baseS,int projectB):Employee(na,baseS),projectBonus(projectB)
    {}
    double calculateSalary()override
    {
        return baseSalary+projectBonus;
    }
};
class GraphicDesigner:public Employee
{
    public:
    int designIncentive;
    GraphicDesigner(string na,double baseS,int designI):Employee(na,baseS),designIncentive(designI)
    {}
    double calculateSalary()override
    {
   return baseSalary+designIncentive;
    }
};
int main(){
    Programmer p("Mujtaba Sajid",2000,500000);
    cout<<p.calculateSalary()<<endl;

    
    GraphicDesigner g("Hamza Sajid",2000,4000);
    cout<<g.calculateSalary()<<endl;
return 0;
}