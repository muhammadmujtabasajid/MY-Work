/*Create a Point class representing 2D coordinates (x, y). Implement a parameterized 
constructor to initialize these values. In main(), instantiate three Point objects with 
diUerent coordinates and print them.*/
#include<iostream>
using namespace std;
class Point
{
	public:
	float x;
	float y;
Point(float ex,float yy)
{
	x=ex;
	y=yy;
}
void display()
{
	cout<<"Value : "<<x<<" , "<<y<<endl;
}

};
int main()
{
	Point p1(2.22,0.2);
	Point p2(2.121,2.33);
	Point p3(0.1,9.7);
	p1.display();
	p2.display();
	p3.display();
}