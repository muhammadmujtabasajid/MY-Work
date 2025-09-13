#include<iostream>
using namespace std;
class Time{
private:
int hours ;
int minutes;
public:
Time(int h,int m):hours(h),minutes(m)
{

}
bool operator ==(Time ti)
{
    return (hours==ti.hours&&minutes==ti.minutes);
}
};

int main() {
    Time t1(2, 30), t2(2, 30), t3(1, 45);

    if (t1 == t2)
        cout << "t1 is equal to t2" << endl;
    else
        cout << "t1 is NOT equal to t2" << endl;

    if (t1 == t3)
        cout << "t1 is equal to t3" << endl;
    else
        cout << "t1 is NOT equal to t3" << endl;

    return 0;
}