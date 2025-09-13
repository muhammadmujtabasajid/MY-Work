/*Destructor
Extend the Rectangle class by adding a destructor that prints “Rectangle destroyed” 
when an object goes out of scope. Observe the destructor calls in a function that 
creates a local Rectangle. 
*/
/*Define a Rectangle class with width and height. Provide a copy constructor that 
copies these values and prints a message when called. In main(), create one 
Rectangle and then initialize a second using the first. */
#include<iostream>
using namespace std;
class Rectangle
{
	public:
		int width;
		int height;
		Rectangle(int w,int h):width(w),height(h) // initiliazer list istemal kia hay ismay 
		{
		}
		~Rectangle()
		{
			cout<<" Destructor called!!!!!";// yay 2 times print hoga kionkay humnay copy constructor istemal kia hay
		}
		Rectangle(const Rectangle &r):width(r.width),height(r.height)
		{
			cout<<" Copy Constructor !!!!!!!"<<endl;
		}
	
		void display_info()
		{
			cout<<"Width = "<<width<<endl<<"Height : "<<height<<endl;
		}
};
	void localrectangle()
		{
		  Rectangle r(12,23);
		r.display_info();
		cout<<" Exiting local rectangle ! ^o^# "<<endl;
		  
		}
	
int main()
{
	Rectangle r1(12,21);
	Rectangle r2=r1;
	r1.display_info();
	r2.display_info();
	localrectangle();
}