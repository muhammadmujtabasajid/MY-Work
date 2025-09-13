#include <iostream> // 👈 Required for cout and cin
using namespace std;

#include "student.h"
#include "teacher.h"
#include "guard.h"

int main() {
    Student s;
    Teacher t;
    Guard g;

    cout << "Enter student info:\n";
    s.inputStudent();

    cout << "\nEnter teacher info:\n";
    t.inputTeacher();

    cout << "\nEnter guard info:\n";
    g.inputGuard();

    s.displayStudent();
    t.displayTeacher();
    g.displayGuard();

    return 0;
}
