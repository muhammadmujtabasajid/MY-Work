#include<iostream>
using namespace std;
int main(){
    int array[3][3]=
    {
        {22,11,33},
        {44,12,42},
        
          {55,23,64}
        
    };
    int largest=array[0][0];

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(array[i][j]>largest)
            {
                largest=array[i][j];
                
            }
           

            
        }

        cout<<endl;
    }
    cout<<"Largest Number is :"<<largest;
return 0;
}
