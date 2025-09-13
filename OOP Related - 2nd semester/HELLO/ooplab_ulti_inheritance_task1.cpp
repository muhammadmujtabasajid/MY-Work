/* Tasks on Multiple Inheritance
Task 1: 
Create a class Student with name and roll number.
Create a class Sports with sportName and score.
Create a class SportStudent that inherits from both and displays all details.
*/
#include<iostream>
using namespace std;
class Student
{
   public:
   string name;
   int rollnumber;

   /*
   int name;
   int roll number;
    student()
    {
    name=n;
    rollnumber=r;
    
    }
   
   
   */
   Student(string n,int r):name(n),rollnumber(r)
   {

   }
   void displaystudentinfo()
   {
    cout<<"Name : "<<name<<endl<<"ROll Number :"<<rollnumber<<endl;
    
   }
};
class Sports
{
    
        public:
        string sportsname;
        int score;
        Sports(string sp,int sc):sportsname(sp),score(sc)
        {
     
        }
        void displaysportsinfo()
        {
            cout<<"Sports name :"<<sportsname<<endl;
            cout<<"Score : "<<score<<endl;
        }
     
};
class SportStudent:public Student,public Sports
{
    public:
    SportStudent(string n ,int r ,string sp , int sc ):Student(n,r),Sports(sp,sc)
    {

    }
    void displaydetail()
{
    displaystudentinfo();
    displaysportsinfo();
    
}

};

int main()

{
    SportStudent s1("Mujtaba Sajid",1000395,"Cricket",190);
    s1.displaydetail();
    
    return 0;
}