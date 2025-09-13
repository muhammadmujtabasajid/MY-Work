#include<iostream>
using namespace std;
class Students
{
public:
static int totalstudents;
Students()
{
   totalstudents++;
}
};
int Students::totalstudents=0;
int main()
{
    Students s1,s2,s3;
    cout<<"Total Students are : "<<Students::totalstudents<<endl;
    return 0;

}