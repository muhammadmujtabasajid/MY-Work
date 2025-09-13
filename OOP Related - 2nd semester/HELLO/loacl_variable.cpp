#include<iostream>
using namespace std;
int a;

     void localVariable()
    {
        int b ;
        cout<<"ENtre value of b which is a local variable "<<endl;
        cin>>b;
        cout<<"Enter value of a which is global "<<endl;
        cin>>a;
    }
    void Variable()
    {
        int c;
        
   
      

        cout<<"Enter value of c "<<endl;
        cin>>c;
        cout<<"enter value of a which is global"<<endl;
        cin>>a;
    }
    int main ()
    {
        localVariable();
        Variable();
        return 0;

    }

