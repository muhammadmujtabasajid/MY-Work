//Task 5: Sum Private Members of Two Different Classes
//Objective:
//Create two classes with private members and a friend function that accesses both classes’ 
  // private members to calculate the sum.
//Instructions:
//⦁	Create classes ClassA and ClassB, each with one private integer member.
//⦁	Define a friend function sumValues(ClassA, ClassB) and declare it in both classes.
//⦁	Implement sumValues to return the sum of private members.
//⦁	In main, create objects of both classes and use the friend function to print the sum.
#include<iostream>
using namespace std;
class A{
    private:
    int num;
    public:
    A(int nu):num(nu)
    {}
    friend class B;
};
class B{
    private:
    int num;
    public:
    B(int nu):num(nu)
    {}
    int sum_of_two_classes(A a)
    {
        cout<<"Sum : "<<a.num+num<<endl;
    }
    
};
int main()
{
    A ay(9);
    B be(1);
    be.sum_of_two_classes(ay);

}
