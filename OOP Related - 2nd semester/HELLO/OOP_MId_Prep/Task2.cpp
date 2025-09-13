//2- Create a class Professor with private name (string) and department (string). 
// Design a class Department that contains a Professor object.
//Use a parameterized constructor in Department to initialize deptName (string) 
// and the assigned Professor.
//Add a method showDepartment() to display the department name and professor’s details.
#include<iostream>
using namespace std;
class Professor{
    private:
    string name;
    string department;
    public:
    Professor(string na,string dep):name(na),department(dep)
    {}
    void display()
    {
        cout<<"Name : "<<name<<endl;
        cout<<"Department : "<<department<<endl;
    }
};
class Department{
private:
Professor pro;
string depName;
public:
Department(Professor p,string depn):pro(p),depName(depn)
{}
void display()
{
    pro.display();
    cout<<"Department Name : "<<depName<<endl;
}
};
int main()
{
    Professor p1("Mujtaba Sajid ","Software Engineer");
    Department d1(p1,"Departent Of Software Engineering");
    d1.display();
    return 0;
}