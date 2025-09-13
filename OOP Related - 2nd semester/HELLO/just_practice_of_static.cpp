#include<iostream>
using namespace std;
class count{
    public:
    static int counter;
      count()
     {
        counter++;
     }
};
int count::counter=0;
int main()
{
    count c1,c2,c3,c4,c5,c6,c7;
    
    cout<<"total objects created : "<<count::counter;
}