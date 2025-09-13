/*Create a class Employee with name and salary.
Create a class Manager that inherits from Employee and adds department.
*/
#include <iostream>
using namespace std;
class Employee {
    public:
    string name;
    double salary;
    Employee(string n, double s):name(n), salary(s) {}
    
    void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "Salary: $" << salary << endl;
    }
};
class Manager: public Employee {
    public:
    string department;
    Manager(string n, double s, string d):Employee(n, s), department(d) {}
    
    void showDetails() {
        cout << "Department: " << department << endl;
    }
};
int main() {
    Manager m("Mujtaba", 75000, "HR"); // Creating an object of the derived class
    cout << "Manager Details:" << endl;
    m.displayInfo();
    m.showDetails();
    return 0;
}