#include<iostream>
using namespace std;
class cars
{
    public:
    static int totalcars;
     cars()
    {
         totalcars++;
    }
  static  void showtotalcars()
    {
        cout<<"Total Cars ; "<<totalcars<<endl;
    }
};
int cars::totalcars=0;
int main()
{
    cars c1,c2,c3,c4;
    c1.showtotalcars();
   
    
}