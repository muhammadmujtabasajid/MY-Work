// main.cpp
#include <iostream>
#include "person.h"
using namespace std;

int main() {
    // Creating a student object
    Student s;
    s.setStudentInfo("Mujtaba", 20, "S1001", "BSCS-01");
    cout << "Student Info:\n";
    s.showStudentInfo();

    cout << "\n";

    // Creating a guard object
    Guard g;
    g.setGuardInfo("Imran", 45, "Gold Gym");
    cout << "Guard Info:\n";
    g.showGuardInfo();

    return 0;
}
