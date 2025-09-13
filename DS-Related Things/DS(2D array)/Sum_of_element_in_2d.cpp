//Sum of all elements
#include<iostream>
using namespace std;
int main(){
     int sum=0;
    int array[3][3]=
    {
      {12,33,44},
      {22,44,11},
      {43,112,33}
    };
    for(int i=0;i<3;i++)
{
    for(int j=0;j<3;j++)
    {
       
        sum=sum+array[i][j];
        
    }
    
}
cout<<sum;
return 0;
}