#include "guard.h"
#include <iostream>
using namespace std;

void Guard::inputGuard() {
    inputPerson();
    cout << "Enter gate name: ";
    getline(cin, gateName);
}

void Guard::displayGuard() const {
    cout << "\n--- Guard Info ---\n";
    cout << "Gate Name: " << gateName << endl;
    showPersonInfo(*this);
}
