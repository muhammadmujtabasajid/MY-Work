/*Create a class Shape with a function area() (no implementation).
Create a class Rectangle that inherits from Shape and implements the area() function.

*/

#include <iostream>
using namespace std;
class Shape{
    public:

int Area()
{
  return 0;
}


};
class Rectangle:public Shape
{
    
    public:
    int length;
    int width;
    Rectangle(int l,int w):length(l),width(w)
    {
        
    }
    int Area() // method overriding
    {
      return length*width;
    }
    

};

int main()
{
    Rectangle r(22,33);

    cout<<"Area Of Rectangle : "<<r.Area()<<endl;
}