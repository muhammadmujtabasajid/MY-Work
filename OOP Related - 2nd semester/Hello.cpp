#include <iostream>
using namespace std;

int main() {
    int a = 100, b = 200;

    const int* p1 = &a;   // pointer to const
    int* const p2 = &a;   // const pointer

    *p1 = 300;   // (1)
    p1 = &b;     // (2)

    *p2 = 400;   // (3)
    p2 = &b;     // (4)

    cout << a << " " << b;
}
