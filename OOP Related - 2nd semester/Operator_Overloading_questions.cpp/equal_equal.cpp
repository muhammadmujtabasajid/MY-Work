#include <iostream>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int h = 0, int m = 0) : hours(h), minutes(m) {}

    bool operator==( Time t)  {

      return    (hours == t.hours && minutes == t.minutes);
    }

    void show() {
        cout << hours << " hrs " << minutes << " mins";
    }
};

int main() {
    Time t1(3, 45), t2(3, 45), t3(4, 20);
    cout << (t1 == t2 ? "Equal" : "Not Equal");
    cout << (t1 == t3 ? "Equal" : "Not Equal");
    t1.show(); 
    return 0;
}
