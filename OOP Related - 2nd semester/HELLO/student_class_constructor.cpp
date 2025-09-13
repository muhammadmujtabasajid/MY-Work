#include<iostream>

using namespace std;
class student
{
    private:
    
   string name;
 int rollnumber;
    public:
    student(string a,int b)
    {
          name=a;
          rollnumber=b;
    }
    void display()
    {
        cout<<"Name : "<<name<<endl<<"Roll Number : "<<rollnumber<<endl;
    }               

};
int main()
{
    student s1("Mujtaba",395);
    s1.display();
}