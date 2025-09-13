/*Multiple Parameterized Constructors 
Implement a Date class with three parameterized constructors: one taking (day), 
one (day, month), and one (day, month, year). Demonstrate each in main(). */
#include <iostream>
using namespace std;

class Date {
private:
    int day, month, year;

public:
    // Constructor with only day
    Date(int d) : day(d), month(1), year(2000) {
        cout << "Date initialized with day: " << day << "/1/2000" << endl;
    }

    // Constructor with day and month
    Date(int d, int m) : day(d), month(m), year(2000) {
        cout << "Date initialized with day and month: " << day << "/" << month << "/2000" << endl;
    }

    // Constructor with day, month, and year
    Date(int d, int m, int y) : day(d), month(m), year(y) {
        cout << "Date initialized with full date: " << day << "/" << month << "/" << year << endl;
    }
};

int main() {
    Date date1(15);          // Calls constructor with day
    Date date2(15, 8);       // Calls constructor with day and month
    Date date3(15, 8, 2023); // Calls constructor with day, month, and year

    return 0;
}