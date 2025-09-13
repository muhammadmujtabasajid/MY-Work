//Task 4: Compare Student Marks Using Friend Function
//Objective:
//Create a class Student and use a friend function to compare marks of two students.
//Instructions:
//⦁	Define a class Student with private data members name and marks.
//⦁	Declare a friend function compareMarks(Student, Student) inside the class.
//⦁	Implement compareMarks to determine and print which student has higher marks.
//⦁	In the main function, create two Student objects and use the friend function to compare them.
#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    int marks;
    public:
    Student(string na,int mark):name(na),marks(mark)
    {}
    friend void Compare(Student s1,Student s2);

};
void Compare(Student s1,Student s2)
{
    if(s1.marks>s2.marks)
    {
        cout<<"Student 1 have achieved high marks "<<endl;
    }
    else{
        cout<<"Student 2 have achieved high marks"<<endl;
    }
}
int main()
{
    Student st1("Mujtaba",98);
    Student st2("Ali",100);
    Compare (st1,st2);

}
