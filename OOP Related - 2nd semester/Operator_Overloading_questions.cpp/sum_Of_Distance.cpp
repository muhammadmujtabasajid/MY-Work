//Create a class Distance with feet and inches. Overload the + operator to add two distances.
#include<iostream>
using namespace std;
class Distance{
    public:
    int feet;
    int inches;
    Distance (int  f=0,int inc=0):feet(f),inches(inc)
    {}
    Distance operator+(Distance o)
    {
        Distance result;
        result.feet=feet+o.feet;
        result.inches=inches+o.inches;
        if(result.inches>=12)
        {
        result.feet=result.feet+((inches+o.inches)/12);
        result.inches=(result.inches)%12;
        }
        else
        {
             result.feet=feet+o.feet;
        result.inches=inches+o.inches;
        }
        return result;
    }
    void display()
    {
        cout<<"Sum Of Two distances are : "<<feet<<" feet"<<" "<<inches<<" inches"<<endl;
    }

};
int main(){
    Distance d(1,3);
    Distance e(2,3);
    Distance f(20,20);
    
    Distance g;
    g=d+e+f;
    g.display();

return 0;
}