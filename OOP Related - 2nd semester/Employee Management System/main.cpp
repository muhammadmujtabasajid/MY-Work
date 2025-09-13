#include<iostream>
using namespace std;
class Employees{
    public:
    string name;
    int salary;
    Employees(string na,int sal):name(na),salary(sal)
    {}
    
    virtual void calculatePay()
    {
    }

};
class FullTimePay:public Employees
{
    
    public:
    FullTimePay(string na,int sal):Employees(na,sal)
    {}
    void calculatePay()override
    {
        cout<<"Information About Full Time Employee "<<endl;
        cout<<"Fixed Salary : "<<salary<<endl;
        cout<<"Pay : "<<salary<<endl;
    }

};
class PartTime:public Employees
{
    
    public:
    int ratePerHour;
    int HoursWorked;
    PartTime(string na,int rph,int how):Employees(na,rph*how),ratePerHour(rph),HoursWorked(how)
    {}
    void calculatePay ()override
    {
        cout<<"Information About Part Time Employee"<<endl;
        cout<<"Rate Per Hour : "<<ratePerHour<<endl;
        cout<<"Hours Worked : "<<HoursWorked<<endl;
        cout<<"Pay : "<<ratePerHour*HoursWorked<<endl;
    
    }

};
int main()
{
    Employees* emp;
    emp=new FullTimePay("Mujtaba",5000000);
    emp->calculatePay();
    delete emp;
    emp = new PartTime("no one", 1000, 20);
    emp->calculatePay();
    delete emp;
}