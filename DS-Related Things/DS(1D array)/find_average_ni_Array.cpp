//Find the average of an array of 10 numbers.
#include<iostream>
using namespace std;
int main(){
    int total=0;
    int array[10]={1,2,3,4,5,6,7,8,9,2};
    
    for(int i=0;i<10;i++)
    {
      total=total+array[i];
    }
    cout<<"total are : "<<total<<endl;;
    cout<<"finding avaerage : "<<endl;
    int average=total/10;
    cout<<average;
return 0;
}