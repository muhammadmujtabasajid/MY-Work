#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"How MAny Numbers You Want to store in Array : ";
    cin>>n;
    int array [n];
    cout<<"Enter Values In Array :"<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>array[i];
    }
    int largest=array[0];
    for (int i = 0; i < n; i++)
    {
        if(array[i]>largest)
        {
            largest=array[i];
        }
    }
    cout<<"Largest Number In An Array Is : "<<largest;

    
}