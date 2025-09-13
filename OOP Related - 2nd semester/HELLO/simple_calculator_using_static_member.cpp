#include<iostream>
using namespace std;

class BasicOperations
{
public:
 static int sum(int a, int b) 
    {
        return a + b;
    }
 static int subtract(int a, int b)
     {
        return a - b;
    }
static int multiply(int a, int b) 
    {
        return a * b;
    }
static float divide(int a, int b) 
    {
        if (b == 0) 
        {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
        return (float)a / b;
    }
};

int main() {
    int a, b, choice;
cout << "********* Simple Calculator *********" << endl;
cout << "Enter two numbers: ";
cin >> a >> b;

    cout << "Press 1 for Sum" << endl;
    cout << "Press 2 for Subtraction" << endl;
    cout << "Press 3 for Division" << endl;
    cout << "Press 4 for Multiplication" << endl;
    cout << "Option No: ";
    cin >> choice;

    switch (choice) 
    {
        case 1:
            cout << "Sum is: " << BasicOperations::sum(a, b) << endl;
            break;
        case 2:
            cout << "Subtraction is: " << BasicOperations::subtract(a, b) << endl;
            break;
        case 3:
            cout << "Division is: " << BasicOperations::divide(a, b) << endl;
            break;
        case 4:
            cout << "Multiplication is: " << BasicOperations::multiply(a, b) << endl;
            break;
        default:
            cout << "Invalid Option!" << endl;
    }

    return 0;
}
