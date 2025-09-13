/*implement a Date class with three parameterized constructors: one taking (day), 
one (day, month), and one (day, month, year). Demonstrate each in main() . */
#include <iostream>
using namespace std;

class Date {
private:
    int day, month, year;

public:
    // Constructor sirf day ke liye
    Date(int d) : day(d), month(1), year(2000) {}

    // Constructor day aur month ke liye
    Date(int d, int m) : day(d), month(m), year(2000) {}

    // Constructor day, month aur year ke liye
    Date(int d, int m, int y) : day(d), month(m), year(y) {}

    // Date display karne ka function
    void display() {
        cout << "Date: " << day << "/" << month << "/" << year << endl;
    }
};

int main() {
    // Constructors ka demonstration
    Date date1(5); // sirf day
    Date date2(15, 8); // day aur month
    Date date3(4, 05, 2025); // day, month aur year

    cout << "Pehla date: ";
    date1.display(); // date display kare

    cout << "Dusra date: ";
    date2.display(); // month display kare

    cout << "Teesra date: ";
    date3.display(); // teeno  display kare

    return 0;
}