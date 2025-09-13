//Create a class called Rectangle that has private data members length and breadth.
//  Write a friend function area() that calculates the area of the rectangle by accessing the private data members
//  length and breadth directly
#include<iostream>
using namespace std;
class Rectangle{
    private:
    int length;
    int width;
    public:
    Rectangle(int le,int wid):length(le),width(wid)
    {}
    friend int  area( Rectangle r);
};
int  area(Rectangle r)
{
    cout<<"Area : "<< r.length*r.width <<endl;
}
int main()
{
    Rectangle re(3,2);
    area(re);
    
}