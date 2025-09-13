/*2. Implement an array of Course objects.
•	Private data members: course name, instructor, course fee.
•	Create getters and setters for accessing/modifying the private data.
•	Use a parameterized constructor to set course details at the time of object creation.
•	Take input for 3 courses at runtime and display their details using the getter functions.
*/
#include <iostream>
#include <string>
using namespace std;

class Course {
private:
    string courseName;
    string instructor;
    double courseFee;

public:
    Course(string name, string instr, double fee) 
        : courseName(name), instructor(instr), courseFee(fee) {}

    string getCourseName() const { return courseName; }
    string getInstructor() const { return instructor; }
    double getCourseFee() const { return courseFee; }

    void setCourseName( string name) { courseName = name; }
    void setInstructor( string instr) { instructor = instr; }
    void setCourseFee(double fee) { courseFee = fee; }
};

int main() {
    Course courses[3] = {
        Course("Math", "Sr Amjad", 1500.0),
        Course("Physics", "Sr. Zuhaib", 1800.0),
        Course("Motivational Speak ", "Cheema Sahab", 1700.0)
    };

    for (int i = 0; i < 3; i++) {
        cout << "Course " << i + 1 << " Details:" << endl;
        cout << "Name: " << courses[i].getCourseName() << endl;
        cout << "Instructor: " << courses[i].getInstructor() << endl;
        cout << "Fee: $" << courses[i].getCourseFee() << endl;
        cout << endl;
    }

    return 0;
}