//Create a class Number with a private data member. Use a friend function to add two Number objects.

#include<iostream>
using namespace std;
class Number{
    private:
    int num;
    public:
    Number(int n):num(n)
    {}
    friend void Sum(Number n1,Number n2);
};
void Sum(Number n1,Number n2)
{
    cout<<"Sum : "<<n1.num+n2.num<<endl;
}
int main()
{
    Number num1(21);
    Number num2(22);
    Sum(num1,num2);

}

