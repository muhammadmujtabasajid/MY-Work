//Task 6: Swap Private Values Using Friend Function
//Objective:
//Create a class with two private data members and a friend function that swaps their values.
//Instructions:
//⦁	Create a class SwapData with private data members a and b.
//⦁	Declare a friend function swapValues(SwapData&) in the class.
//⦁	Implement swapValues to swap the values of a and b.
//⦁	In main, create a SwapData object, call the friend function, 
//    and display values before and after swapping.
#include <iostream>
using namespace std;

class SwapData {
private:
    int a, b;
public:
    SwapData(int x, int y) : a(x), b(y) {}

    void display() const {
        cout << "a = " << a <<endl;
        cout<< " b = " << b << endl;
    }

    friend void swapValues(SwapData&);
};

void swapValues(SwapData& obj) {
    int temp = obj.a;
    obj.a = obj.b;
    obj.b = temp;
}

int main() {
    SwapData data(5, 10);
    cout << "Before swapping: ";
    data.display();

    swapValues(data);

    cout << "After swapping: ";
    data.display();

    return 0;
}