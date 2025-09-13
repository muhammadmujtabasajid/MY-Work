#include <iostream>
using namespace std;

class B; // Optional forward declaration (not strictly needed here)

class A {
private:
    int secretA;

public:
    A(int sec) : secretA(sec) {}


    friend class B;
};

class B {
private:
    int secretB;

public:
    B(int sec) : secretB(val) {}

    
    void revealA(A objA) {
        cout << "Accessing A's secret: " << objA.secretA << endl;
    }

   
    void showB() {
        cout << "B's secret: " << secretB << endl;
    }
};

int main() {
    A objA(42);
    B objB(99);

    objB.revealA(objA);
    objB.showB();

    return 0;
}
