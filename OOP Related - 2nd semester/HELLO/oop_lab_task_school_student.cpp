#include<iostream>
#include<vector>
using namespace std;
class Student
{
    public:
    string name;
    int age;
};
class School
{
    public:
    vector <Student> stud;
    void addStudent(string name,int age)
    {
        Student s;
        s.name=name;
        s.age=age;
        stud.push_back(s);
    }
    void display()
    {
        for(int i=0;i<stud.size();i++)
        {
            cout<<"student name: "<<stud[i].name<<"\nstudent age: "<<stud[i].age<<endl;
        }
    }
    void search(string name)
    {
        for(int i=0;i<stud.size();i++)
        {
            if(name==stud[i].name)
            {
                cout<<"name found"<<endl;
            }
        }
    }
};
int main()
{
    School school;
    school.addStudent("Mujtaba",18);
    school.addStudent("Ali",17);
    school.addStudent("Zeeshan",16);
    school.addStudent("Maavia",18);
    school.display();
    school.search("Ali");
    school.search("Abdullah");
    return 0;
}


