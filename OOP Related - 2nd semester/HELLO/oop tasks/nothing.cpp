// Create a person class whith function greet () . derive employe and customer from person 
// and ovverride the greet() function in both , display a greeting message of both

#include<iostream>
using namespace std;
class Person{
    public:
    Person()
    {}
    virtual void greet()
    {
        cout<<"Assalamoalaikum from person !"<<endl;
    }
    

};
class Employee:public Person{
public:
Employee()
{}
void greet() override
{
    cout << "WaalaikumAssalam from employee!" << endl;
}
};
class Customer :public Person{
    public:
    Customer()
    {

    }
    void greet () override{
        cout<<"From Customer "<<endl;
    }
};
int main()
{
    Person* per;
    per = new Employee;
    per->greet();
    per = new Customer;
    per->greet();
    delete per;
}