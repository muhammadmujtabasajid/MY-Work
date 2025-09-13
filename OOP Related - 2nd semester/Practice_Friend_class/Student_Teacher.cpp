//Create two classes Student and Teacher.

//Student should have private members: name and marks.

//Make Teacher a friend class of Student.

//Teacher should print the student's private data using a function printStudent().
#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    int marks;
    public:
    Student(string nam,int mark):name(nam),marks(mark)
    {}
    friend class Teacher;
};
class Teacher{
public:
void displayStudentsPrivateData(Student S)
{
    cout<<"Name : "<<S.name<<endl;
    cout<<"Marks : "<<S.marks<<endl;
}

};
int main()
{
    Student st("Mujtaba Sajid",90);
    Teacher te;
    te.displayStudentsPrivateData(st);
}