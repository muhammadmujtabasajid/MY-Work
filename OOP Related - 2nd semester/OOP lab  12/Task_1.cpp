#include<iostream>
using namespace std;
class Rectangle{
    private:
    int length;
    int width;
    public:
    Rectangle(int len,int wid):length(len),width(wid)
    {}
    friend void Area( Rectangle A);
  
};
void Area( Rectangle A)
{
    return length*width;
}
int main()
{
    Rectangle r(22,11);
    Area(r);
}