#include <iostream>
using namespace std;

// Forward declaration of class B
class B;

class A {
private:
    int secretA;
  
public:
    A(int sec) : secretA(sec) {}

    // Declare friend function (requires forward declaration of B)
    friend void showSecrets(A objA, B objB);
};

class B {
private:
    int secretB;

public:
    B(int sec) : secretB(sec) {}

    // Declare friend function here as well
    friend void showSecrets(A objA, B objB);
};

// Friend function definition
void showSecrets(A objA, B objB) {
    cout << "A's secret: " << objA.secretA << endl;
    cout << "B's secret: " << objB.secretB << endl;
}

int main() {
    A objA(10);
    B objB(20);

    showSecrets(objA, objB);

    return 0;
}
