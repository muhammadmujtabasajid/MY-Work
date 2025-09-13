//Sum of each row / column

#include<iostream>
using namespace std;
int main(){
 int sum_of_columns=0;
    int array[3][3]=
    {
      {12,33,44},
      {22,44,11},
      {43,112,33}
    };
    cout<<"SUM Of Colomns : "<<endl;
    for(int j=0;j<3;j++)
{
    for(int i=0;i<3;i++)
    {
       
       sum_of_columns+=array[i][j];
        
    }
    
    cout<<sum_of_columns<<endl;
     sum_of_columns= sum_of_columns*0;
  }
    
return 0;
}