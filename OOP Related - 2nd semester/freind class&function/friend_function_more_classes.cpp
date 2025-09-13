#include <iostream>
using namespace std;

// Forward declarations
class B;
class C;

class A {
private:
    int a;
public:
    A(int val) { a = val; }

    friend void showSum(A objA, B objB, C objC);
};

class B {
private:
    int b;
public:
    B(int val) { b = val; }

   
    friend void showSum(A objA, B objB, C objC);
};

class C {
private:
    int c;
public:
    C(int val) { c = val; }

    
    friend void showSum(A objA, B objB, C objC);
};


void showSum(A objA, B objB, C objC) {
    int total = objA.a + objB.b + objC.c;
    cout << "Sum of all private members: " << total << endl;
}

int main() {
    A a(10);
    B b(20);
    C c(30);

    showSum(a, b, c);

    return 0;
}
