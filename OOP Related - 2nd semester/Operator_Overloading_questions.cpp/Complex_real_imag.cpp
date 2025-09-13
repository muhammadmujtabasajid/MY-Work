#include<iostream>
using namespace std;
class Complex{
    public:
    int real;
    int imaginary;
    Complex(int r,int im):real(r),imaginary(im)
    {}
   Complex  operator+(Complex other)
   {
    return Complex(real+other.real,imaginary+other.imaginary);
   }
void display()
{
    cout<<real<<"+"<<imaginary<<"i"<<endl;
}

};
int main(){
    Complex c1(1,2);
    Complex c2(2,3);
    Complex c3=c1+c2;
    cout<<"Sum : ";
    c3.display();
   

return 0;
}