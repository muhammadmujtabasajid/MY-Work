#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    // Constructor with default value
    Number(int v = 0) {
        value = v;
    }

    // Overload the unary minus operator
   
    
    // Display function
    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Number num1(10);   // Create a number with +10
    Number num2;       // Will store the result of -num1

    cout << "Original number:" << endl;
    num1.display();    // Output: 10

    // Use unary minus operator
    num2 = -num1;

    cout << "After applying unary minus:" << endl;
    num2.display();    // Output: -10

    return 0;
}
