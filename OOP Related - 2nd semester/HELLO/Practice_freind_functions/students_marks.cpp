/*Create a class Student with private marks.
Write a friend function compareMarks(Student s1, Student s2).
 that prints the student with higher marks.*/

#include<iostream>
using namespace std;
class Student{
    private:
    int marks;
    public:
    Student(int m):marks(m)
    {
      //constructor always called first
    }
    friend Student st(Student s1,Student s2);
    
};
Student st(Student s1,Student s2){
    if (s1.marks>s2.marks){
        cout<<" Marks "<<s1.marks<<" are higher than "<<s2.marks<<endl;
        return s1;
    }
    else{
        cout<<" Marks "<<s2.marks<<" are higher than "<<s1.marks<<endl;
        return s2;
    }

}
int main()
{
    Student st1(110);
    Student st2(100);
    return 0;
}