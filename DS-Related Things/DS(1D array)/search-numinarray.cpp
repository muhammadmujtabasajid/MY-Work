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
int num;
cout<<"which num you wana find in array : ";
cin>>num;
for(int i = 0; i < n; i++) {
    if(num==array[i])
    {
        cout<<"yes founded on "<< i <<" elemnt"<<endl;
        break;
    }
    else{
        cout<<"not found ";
        break;
    }



}
}