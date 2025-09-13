/*
Declares two int variables: x = 100 and y = 200.

Declares a pointer to a constant int (const int* ptr) and assigns it the address of x.

Prints the address stored in ptr and the value it points to.

Tries to modify *ptr to 500 (this should give an error — comment it).

Changes ptr to point to y.
 
Again prints the new address and the value.

Print the actual value of x and y at the end.
*/
#include<iostream>
using namespace std;
int main(){
    int x=100;
    int y=200;
    const int* ptrx=&x;
    cout<<"Adress of x :"<<&x<<endl;
    cout<<"Value of x : "<<x<<endl;
    //*ptrx=300;
    const int* ptry=&y;
    cout<<"Address of y : "<<&y<<endl;
    cout<<"Value of y : "<<y<<endl;
    //*ptry=600;

return 0;
}