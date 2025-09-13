#include<iostream>
using namespace std;
class Car{
    private:
string brand;
string model;
int year=0;
int  price=0;
public:
    Car() {}


void setbrand(string br)
{brand=br;}
string getbrand()
{
    return brand;
}
void setmodel( string mod)
{
    model=mod;
}
string getmodel()
{return model;
}

void setyear(int y)
{if ( y<1995|| y>2025)
   {
    cout<<"invalid!"<<endl;
   }
   else
   {year =y ;}
}
int getyear()
{
    return year;
}
void setprice(int pr)
{if ( pr<0)
   {
    cout<<"invalid! price cant be below 0"<<endl;
   }
   else
   {price =pr;}

}
int getprice()
{return price;
}
};
int  main()
{
    Car c;
    c.setbrand("Honda");
    c.setmodel("Civic");
    c.setprice(-22);
    c.setyear(1990);
    cout<<"Brand : "<<c.getbrand()<<endl;
    cout<<"Model : "<<c.getmodel()<<endl;
    cout<<"Price : "<<c.getprice()<<endl;
    cout<<"Year : "<<c.getyear()<<endl;
}