#include <iostream>
#include <string>
using namespace std;

// Base class
class Employee {
public:
    string name;

    // Virtual function for polymorphism
    virtual double calculatePay() = 0;  // Pure virtual function

    virtual void displayInfo() {
        cout << "Name: " << name << endl;
    }

    // Constructor
    Employee(string empName) : name(empName) {}
};d

// FullTimeEmployee class
class FullTimeEmployee : public Employee {
public:
    double salary;

    FullTimeEmployee(string empName, double empSalary)
        : Employee(empName), salary(empSalary) {}

    double calculatePay() override {
        return salary;
    }

    void displayInfo() override {
        Employee::displayInfo();
        cout << "Type: Full-Time" << endl;
        cout << "Salary: " << salary << endl;
    }
};

// PartTimeEmployee class
class PartTimeEmployee : public Employee {
public:
    double hourlyRate;
    int hoursWorked;

    PartTimeEmployee(string empName, double rate, int hours)
        : Employee(empName), hourlyRate(rate), hoursWorked(hours) {}

    double calculatePay() override {
        return hourlyRate * hoursWorked;
    }

    void displayInfo() override {
        Employee::displayInfo();
        cout << "Type: Part-Time" << endl;
        cout << "Hourly Rate: " << hourlyRate << endl;
        cout << "Hours Worked: " << hoursWorked << endl;
    }
};

// Function to print payroll using array of Employee pointers
void printPayroll(Employee* employees[], int size) {
    for (int i = 0; i < size; i++) {
        employees[i]->displayInfo();
        cout << "Pay: " << employees[i]->calculatePay() << endl << endl;
    }
}

int main() {
    // Create employee objects
    FullTimeEmployee ftEmp("John Doe", 50000);  // Full-time with $50,000 salary
    PartTimeEmployee ptEmp("Jane Smith", 20, 120);  // Part-time with $20/hour for 120 hours

    // Store in Employee pointer array
    Employee* employees[2];
    employees[0] = &ftEmp;
    employees[1] = &ptEmp;

    // Print payroll using the function
    printPayroll(employees, 2);

    return 0;
}