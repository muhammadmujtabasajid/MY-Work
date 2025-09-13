//Find the maximum and minimum elements in an array of size 7.
#include<iostream>
using namespace std;
int main(){
     int n;
    cout<<"How may Numbers you want : "<<endl;
    cin>>n;
    int array[n];
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> array[i];
    }
    int largest=array[0];
    
       for(int i = 0; i < n; i++) {
     if(array[i]>largest)
     {
        largest=array[i];
     }

     
    }
    cout<<"Largest Number is "<<largest<<endl;
 int smallest=array[0];
 for(int i = 0; i < n; i++) {
     if(array[i]<smallest)
     {
smallest=array[i];
     }
    }
cout<<"Smallest Number is "<<smallest<<endl;
return 0;
}