#include<iostream>
using namespace std;

class Student{
public:
string Name;
int roll_no;
static int count;
 Student(string na,int roll):name(na),roll_no(roll){
    count++;
}
void display()
{
    cout<<"Name : "<<name<<endl;
    cout<<"Roll No: "<<roll
    cout<<"Total Students : "<<count<<endl;
}

};
int Student::count=0;
int main(){
    Student s[3];
    s[0]="Mujtaba",32;
    s[1]="Ali",33;

    for(int i=0;i<2;i++)
    {
        cout<<s[i];
    }

return 0;
}آپ ہمارے برانڈ کی شخصیت کو کیسے بیان کریں گے؟