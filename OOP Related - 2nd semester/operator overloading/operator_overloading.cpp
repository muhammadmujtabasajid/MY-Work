#include<iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    Complex operator+(Complex other) {
        Complex result;
        result.real = real + other.real;
        result.imag = 0;  
        return result;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3);     
    Complex c2(1);     
    Complex c3 = c1 + c2;  

    c1.display();      
    c2.display();      
    c3.display();      

    return 0;
}
