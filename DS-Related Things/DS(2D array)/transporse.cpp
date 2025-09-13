#include<iostream>
using namespace std;
int main(){
 int transporse;
    int array[2][3]=
    {
      {12,33,44},
      {22,44,11}
    };
    cout<<"SUM Of Colomns : "<<endl;
    for(int j=0;j<3;j++)
{
    for(int i=0;i<2;i++)
    {
       
    cout<<array[i][j]<<" ";
        
    }
    
    cout<<endl;
  }
    
return 0;
}