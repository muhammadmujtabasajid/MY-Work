//Create two classes Rectangle and Circle.
//Write a friend function compareArea(Rectangle, Circle) that compares their areas 
//and prints which is larger

#include<iostream>
using namespace std;
class Rectangle{
private:
int length;
int width;
int area;
public:
Rectangle(int l,int w,int a):length(l),width(w),area(a){

}
void calculateArea()
{
    area=length*width;
}
int getcalculateArea()
{
    return area;
}
friend void compareArea(Rectangle r,Circle c)
};
class Circle{
    private:
    int pie;
    int radius;
    int area;
    public:
    Circle(int pi,int ra,int ar):pie(pi),radius(ra),area(ar)
    {

    }
     void calculateAreaOfCircle()
    {
        area=pie*radius*radius;
    }
    int getcalculateAreaOfCircle()
    {
return area;
    }
    friend void compareArea(Rectangle r,Circle c)

};
void compareArea(Rectangle r,circle c){
    r.
}
