/*Create a class Engine with members like horsepower and type. 
Then, create a class Car that has an object of Engine as its member.
 Initialize both classes and display car + engine details.

*/
#include<iostream>
using namespace std;
class Engine{
    public:
    
    int horsepower;
    string type;
    Engine(int h,string r):horsepower(h),type(r)
    {}
    void Displayd()
    {
        cout<<"Horse Power : "<<horsepower<<endl;
        cout<<"Type : "<<type<<endl;
    }
};
class Car{
    public:
    Engine e;
    string name;

    Car(string n,int h,string r):e(h,r),name(n)
    {}
    void Display()
    {
        cout<<"Name : "<<name<<endl;
        e.Displayd();
        
    }

};
int main(){
    Car c("Honda",3,"boooooooooooom boooom booom booooooooooooooooooooooooooooo....");
c.Display();

return 0;
}