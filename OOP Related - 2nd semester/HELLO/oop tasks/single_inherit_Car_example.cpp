#include<iostream>
using namespace std;
class Vehicle{
    private:
    string brand;
    int year;
    public:
    Vehicle (string br,int y):brand(br),year(y)
    {

    }
    void displayV()
    {
        cout<<"Brand : "<<brand<<endl;
        cout<<"Year : "<<year<<endl;
    }
};
class Car:public Vehicle{
    private:
    string model;
    public:
    Car(string br,int y,string mod):Vehicle(br,y),model(mod){}
    void display()
    {
        displayV();
        cout<<"Model : "<<model<<endl;
    }

};
int main()
{
    Car c("Honda",2021,"dont know");
    c.display();
}