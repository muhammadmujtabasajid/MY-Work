/*Create a class Time with hours and minutes. Overload == to compare two times.*/
#include<iostream>
using namespace std;
class Time{

    public:
    int hours;
    int minutes;
    Time(int h=0, int m=0):hours(h),minutes(m)
    {}
      bool operator==( Time other)
    {
       if(hours==other.hours&&minutes==other.minutes)
       {
        cout<<"Time is Same "<<endl;
       }
       else
       {
        cout<<"TIme is Not same "<<endl;
       }
     
    }
    

};
int main(){
    Time t1(2,33);
    Time t2(2,33);

return 0;
}