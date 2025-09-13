#include<iostream>
using namespace std;
class car
{
    public:
    
        string name;
        int model;
        string color;
    
    void displayinfo()
    {
        cout<<"Name Of Car : " ;
        cin>>name;
        cout<<"Model : ";
        cin>>model;
        cout<<"Color : ";
        cin>>color;
        cout<<endl;
    }

};
int main()
{
    car c1;
    c1.displayinfo();
    car c2;
    c2.displayinfo();
    car c3;
    c3.displayinfo();

}