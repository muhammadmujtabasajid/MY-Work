//Count how many elements are even in an array.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"How may Numbers you want : "<<endl;
    cin>>n;
    int array[n];
    int even=0;
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> array[i];
    }
    for(int i=0;i<n;i++)
    {
        if(array[i]%2==0)
        {
            even++;
        }
    }
cout<<"EVen numers are: "<<even;
     
    
return 0;
}