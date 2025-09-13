#include<iostream>
using namespace std;
class Student
{
    private:       // private so cant be acces directly.
    int length;
     int width;
    int area;
    public:

    int setlengthwidth(int a,int b)

    
    {
       length=a;
       width=b;
       area=length*width;

    }
    int getlengthwidth()
    {
        return area;
    }

};
int main()
{
    Student s1;   // object created.
    s1.setlengthwidth(20,4);
    cout<<"Area "<<s1.getlengthwidth();
    return 0;
}