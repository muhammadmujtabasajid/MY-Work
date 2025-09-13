#include<iostream>
#include<vector>
#include<cctype>
using namespace std;
class Person 
{
public:
    string name;
    int age;
    Person(): name("unknown"), age(0) {}
    Person(string n, int a): name(n), age(a) {}
    Person(const Person &p) { name = p.name; age = p.age; }
    virtual void displayDetails() = 0;
    ~Person() {}
};
class Course 
{
public:
    string courseName;
    int creditHours;
    Course(): courseName("unknown"), creditHours(0) {}
    Course(string n, int c): courseName(n), creditHours(c) {}
    void displaySelectedCourses() {
        cout << "Course name: " << courseName << "\tCredit hours: " << creditHours << endl;
    }
    static void displayCourses() {
        vector<string> names = {"ENGLISH", "OOP", "PF", "DSA", "ISL", "DS", "CAL", "PRE-CAL"};
        vector<int> hours = {3,3,3,3,3,3,3,3};
        for (int i = 0; i < names.size(); i++) {
            cout << " " << names[i] << "\t" << hours[i] << endl;
        }
    }
    ~Course() {}
};
class Faculty:public Person
{
    int salary;
    static int faculty_id;
    int id;
    public:
    Faculty():salary(0),id(faculty_id++){}
    Faculty(string n,int a,int s):Person(n,a),salary(s),id(faculty_id++){}
    Faculty(const Faculty &f):Person(f)
    {salary=f.salary;
        id=f.id;}
    void displayDetails() override
    {
        cout<<"name: "<<name<<"\nage: "<<age<<"\nsalary: "<<salary<<"\nid: "<<id<<endl;
    }
    ~Faculty(){}
};
int Faculty::faculty_id=987600000;
class MeritList;
class AdmissionForm
{
    string name,parentName,education;
    int age,marks;
    float percentage;
    public:
    AdmissionForm():name("unknown"),parentName("unknown"),education("unknown"),age(0), marks(0),percentage(0.0){}
    AdmissionForm(string n, string p, string e, int a, int m):name(n),parentName(p),education(e),age(a),marks(m),percentage((m/1100.0)*100){}
    void displayForm()
    {
        cout<<"Name: "<<name<<"\nParent Name: "<<parentName<<"\nEducation: "<<education<<"\nAge: "<<age<<"\nMarks: "<<marks<<"\nPercentage: "<<percentage<<"%"<<endl;
    }
    friend class MeritList;
    ~AdmissionForm(){}
};
class MeritList
{
    vector<AdmissionForm> forms;
public:
    void addForm()
    {
        string name,parent,edu;
        int age,marks;
        cout<<"Enter name: ";
        getline(cin>>ws,name);
        cout<<"Enter parent name: ";
        getline(cin>>ws,parent);
        cout<< "Enter education: ";
        getline(cin>>ws,edu);
        cout<<"Enter age and marks: ";
        cin>>age>>marks;
        for(int i=0;i<name.size();i++)
        {
            name[i]=toupper(name[i]);
        }
        for(int i=0;i<parent.size();i++)
        {
            parent[i]=toupper(parent[i]);
        }
        for(int i=0;i<edu.size();i++)
        {
            edu[i]=toupper(edu[i]);
        }
        forms.push_back(AdmissionForm(name, parent, edu, age, marks));
    }
    void displayMeritList()
    {
        cout<<"\n-----Merit List (60% and above)-----\n";
        for(int i=0;i<forms.size();i++)
        {
            if(forms[i].percentage >= 60)
            {
                forms[i].displayForm();
                cout<<"--------------------------\n";
            }
        }
    }
};
class Attendance
{
    vector<string> students;
    vector<vector<char>> attendanceRecords;
    public:
    Attendance(vector<string> s):students(s){}
    void takeAttendance()
    {
        vector<char> todayAttendance;
        cout<<"Mark attendance for all students (P for present, A for absent):\n";
        for(int i=0;i<students.size();i++)
        {
            char status;
            cout<<"Attendance for "<<students[i]<<": ";
            cin>>status;
            status=toupper(status);
            while(status!='P'&& status!='A')
            {
                cout<<"Invalid input. Enter 'P' or 'A': ";
                cin>>status;
                status=toupper(status);
            }
            todayAttendance.push_back(status);
        }
        attendanceRecords.push_back(todayAttendance);
        cout<<"Today's attendance recorded.\n";
    }
    void showAllAttendance()
    {
        cout<<"\nAll Attendance Records:\n";
        for(int day=0;day<attendanceRecords.size();day++)
        {
            cout<<"Day "<<day+1<<":\n";
            for(int i=0;i<students.size();i++)
            {
                cout<<students[i]<<": "<<attendanceRecords[day][i]<<"\n";
            }
            cout<<"-----------------------\n";
        }
    }
    void checkStudentAttendance(string studentName)
    {
        for(int i=0;i<studentName.size();i++)
        {
            studentName[i]=toupper(studentName[i]);
        }
        int index = -1;
        for(int i=0;i<students.size();i++)
        {
            string currentName=students[i];
            for(int j=0;j<currentName.size();j++)
            {
                currentName[j]=toupper(currentName[j]);
            }
            if (currentName==studentName)
            {
                index=i;
                break;
            }
        }
        if(index==-1)
        {
            cout<<"Student not found!\n";
            return;
        }
        int totalDays=attendanceRecords.size();
        if (totalDays==0)
        {
            cout<<"No attendance records yet.\n";
            return;
        }
        int presentCount=0;
        for(int day=0;day<totalDays;day++)
        {
            if(attendanceRecords[day][index]=='P')
            {
                presentCount++;
            }
        }
        float percentage=(presentCount/(float)totalDays)*100;
        cout<<"Attendance for "<<students[index]<<": "<<percentage<<"%\n";
        if(percentage<75)
        {
            cout<<"Status: Short Attendance\n";
        }
        else
        {
            cout<< "Status: Satisfactory\n";
        }
    }
};
class Student: public Person 
{
    static int student_id;
    int id;
    vector<Course> c;
    vector<float> gpas;
    float cgpa;
    string grade;
public:
    Student():id(student_id++),cgpa(0.0),grade("F"){}
    Student(string n,int a):Person(n,a),id(student_id++),cgpa(0.0), grade("F"){}
    Student(const Student &s):Person(s),id(s.id),c(s.c),gpas(s.gpas),cgpa(s.cgpa),grade(s.grade){}
    void displayDetails() override 
    {
        cout<<"Name: "<<name<<"\nAge: "<<age<<"\nID: "<<id<<endl;
    }
    void addCourse() 
    {
        cout<<"Choose the course\n";
        Course::displayCourses();
        char choice;
        int hours=0;
        do 
        {
            string cname;
            int h;
            cout<<"Enter course name and credit hours: ";
            cin>>cname>>h;
            for(char &ch:cname) ch=toupper(ch);
            bool duplicate=false;
            for (auto &crs:c) 
            {
                if(crs.courseName==cname) 
                {
                    duplicate=true;
                    break;
                }
            }
            if(duplicate) 
            {
                cout<<"You can't add this course again\n";
            } 
            else if(hours+h>12) 
            {
                cout<<"Can't add more courses, total limit is 12 credit hours\n";
            } 
            else 
            {
                c.push_back(Course(cname, h));
                hours += h;
            }
            if(hours<12) 
            {
                cout<<"Do you want to add another course? (y/n): ";
                cin >>choice;
            } 
            else 
            {
                cout<<"Maximum credit hours limit reached\n";
                break;
            }
        } 
        while(choice=='y'||choice=='Y');
        cout<<"Your total credit hours: "<<hours<<endl;
        for(auto &crs:c) 
        {
            crs.displaySelectedCourses();
        }
    }
    void inputGrades() 
    {
        int numSubjects;
        cout<<"Enter number of subjects to calculate CGPA: ";
        cin>>numSubjects;
        float sum=0;
        for(int i= 0;i<numSubjects;i++) 
        {
            float marks;
            cout<<"Enter marks for subject "<<i+1<<": ";
            cin>>marks;
            float gpa=convertToGPA(marks);
            gpas.push_back(gpa);
            sum+=gpa;
        }
        cgpa=gpas.empty()?0.0:sum/gpas.size();
        assignGrade();
    }
    float convertToGPA(float marks) 
    {
        if(marks>=85)
        {
            return 4.0;
        }
        else if(marks>=80) 
        {
            return 3.7;
        }
        else if(marks>=75) 
        {
            return 3.3;
        }
        else if(marks>=70) 
        {
            return 3.0;
        }
        else if(marks>=65) 
        {
            return 2.7;
        }
        else if(marks>=60) 
        {
            return 2.3;
        }
        else if(marks>=50) 
        {
            return 2.0;
        }
        else 
        {
            return 0.0;
        }
    }
    void assignGrade() 
    {
        if(cgpa >= 3.7)
        {
            grade = "A";
        }
        else if(cgpa >= 3.0) 
        {
            grade = "B";
        }
        else if(cgpa >= 2.5) 
        {
            grade = "C";
        }
        else if(cgpa >= 2.0) 
        {
            grade = "D";
        }
        else 
        {
            grade = "F";
        }
    }
    void displayResult() 
    {
        cout << "\n--- Academic Result ---\nStudent Name: " << name << "\nID: " << id << "\nCGPA: " << cgpa << "\nGrade: " << grade << endl;
    }
    ~Student() {}
};
int Student::student_id = 2024065000;
class Section
{
    vector<Student> s;
    int count=0;
    public:
    void addStudent()
    {
        char choice;
        do
        {
            if(count>=50)
            {
                cout<<"Cannot add more students other than 50"<<endl;
                break;
            }
            string name;
            int age;
            cout<<"Enter student name and age\n";
            cin>>name>>age;
            for(int i=0;i<name.size();i++)
            {
                name[i]=toupper(name[i]);
            }
            s.push_back(Student(name,age));
            count++;
            cout<<"Do you want to add another student? (y/n)\n";
           cin>>choice;
        }
        while(choice=='y'||choice=='Y');
    }
    void removeStudent()
    {
        char choice;
        do
        {
            string name;
            cout<<"Enter the student name you want to remove"<<endl;
            cin>>name;
            for(int i=0;i<name.size();i++)
            {
                name[i]=toupper(name[i]);
            }
            bool found=false;
            for(int i=0;i<s.size();i++)
            {
                if(s[i].name==name)
                {
                    s.erase(s.begin()+i);
                    count--;
                    found=true;
                    break;
                }
            }
            if(!found)
            {
                cout<<"Student not found\n";
            }
            cout<<"Do you want to remove any other student (y/n)"<<endl;
            cin>>choice;
        }
        while(choice=='y'||choice=='Y');
    }

    void displayStudents()
    {
        for(int i=0;i<s.size();i++)
        {
            s[i].displayDetails();
        }
    }
};
class Department{
    string depName;
    vector<Faculty> faculties;
    vector<Student> students;
public:
    Department():depName("unknown"){}
    Department(string dN):depName(dN){}
    void addFaculty(Faculty f)
    {
        faculties.push_back(f);
    }
    void addStudent(Student s)
    {
        students.push_back(s);
    }
    void displayDepDetail()
    {
        cout<<"Department:"<<depName<<endl;
        cout<<"Faculty Members:\n";
        for(int i=0;i<faculties.size();i++){
            faculties[i].displayDetails();
        }
        cout<<"Student Members:\n";
        for(int i=0;i<students.size();i++){
            students[i].displayDetails();
        }
    }
    ~Department(){}
};
class University{
    string uniName;
    vector<Department> departments;
public:
    University():uniName("unknown"){}
    University(string uN):uniName(uN){}
    void addDepartment(Department d)
    {
        departments.push_back(d);
    }
    void displayUniversityDetails(){
    cout<<"University Name:"<<uniName<<endl;
    for(int i=0;i<departments.size();i++){
        departments[i].displayDepDetail();
    }
    }
    ~University(){}
};
class stdfee{
    float percent,scholarship,cgpa;
public:
    float marks;
    bool orphan;
    void show(){
        cout<<"enter the student  12 class marks"<<endl;
        cin>>marks;
        percent=(marks/1100.0)*100;{
            if(percent>=90){
                scholarship=100;
                cout<<" congrats :you will get 100 percent scholarship:"<<endl;
                }
            else if(percent>=80){
                scholarship=75;
                cout<<"congrats you will get the 75% scholarship "<<endl;
                }
            else if(percent>=75){
                scholarship=70;
                cout<<"congrats you will get 50% scholarship"<<endl;
                }
            else{
                scholarship=0;
                cout<<"sorry you are not eligible for this scholarship y/n"<<endl;
            char choice;
            cout<<"do you  want to get orphan scholarship "<<endl;
            cin>>choice;
            orphan=true;
            if(choice=='Y'||choice=='y'){
                scholarship=20;
                orphan=true;
                cout<<"your are get 20% scholarship"<<endl;
                }
            else{
                scholarship=0;
                orphan=false;
                cout<<"you dont want to get orphan scholarship"<<endl;
                }
            }
            cout<<"you are enrolled in next smester"<<endl;
            cout<<"enter the preivous smester cgpa:"<<endl;
            cin>>cgpa;
            if (cgpa>=3.5){
                cout<<"congrats:once again you will get the same scholarship:"<<endl;
                }
            else{
                cout<<"sorry this smester your scholarship is removed:"<<endl;
                }
        }
     }
     friend void r(stdfee m);
};
void r(stdfee m){
cout<<"the student cgpa in first smester  is :"<<m.cgpa<<endl;
}
class StudentFee {
    vector<float> fees;
    float totalSum;
public:
    StudentFee() {
        totalSum = 0;
    }
    void inputFees() {
        int totalStudents;
        cout << "Enter total number of students: ";
        cin >> totalStudents;
        for (int i = 0; i < totalStudents; i++) {
            float fee;
            cout << "Enter fee amount for student " << i + 1 << ": ";
            cin >> fee;
            fees.push_back(fee);
            totalSum += fee;
        }
    }
    float getTotalSum() {
        return totalSum;
    }
    void showTotalFees() {
        cout << "Total sum of all students' fees is: " << totalSum << endl;
    }
};
class dept {
public:
    string departments[3];
    int choice;
    dept() {
        departments[0]="Software Engineering";
        departments[1]="Fashion Designing";
        departments[2]="Law";
        choice = -1;
    }
    void select() {
        cout << "Select Department:"<<endl;
        for (int i = 0; i < 3; i++) {
            cout << i + 1 << departments[i] << endl;
        }
        cout << "Enter your choice  1 to 3: ";
        cin >> choice;

        if (choice >= 1 && choice <= 3) {
            cout << "You selected the department: " << departments[choice - 1] << endl;
        }
        else {
            cout<<"pagal ho 1 sey 3 mey dalo andhey"<<endl;
        }
    }
    int getChoice() {
        return choice;
    }
};
class expenses {
    float electricBill,waterBill,salary,profit,income;
public:
    dept d;
    void teacher() {
    d.select();
    int exp;
    cout << "Enter teacher's experience in years: ";
    cin >> exp;
    if (d.getChoice() == 1) {
        if (exp >= 5) {
            cout << "Teacher salary in Software Engineering is: 100000" << endl;
            salary = 100000;
        }
        else {
            cout << "Teacher salary in Software Engineering is: 80000" << endl;
            salary = 80000;
        }
        }
    else if (d.getChoice() == 2) {
        if (exp >= 6) {
            cout << "Teacher salary in Fashion Designing is: 80000" << endl;
            salary = 80000;
        }
        else {
            cout << "Teacher salary in Fashion Designing is: 50000" << endl;
            salary = 50000;
        }
        }
    else if (d.getChoice() == 3) {
        if (exp >= 7) {
            cout << "Teacher salary in Law is: 70000" << endl;
            salary = 70000;
        }
        else {
            cout << "Teacher salary in Law is: 60000" << endl;
            salary = 60000;
        }
        }
    else {
        salary = 0;
    }
    }
    void inputBills() {
        cout << "Enter water bill: ";
        cin >> waterBill;
        cout << "Enter electric bill: ";
        cin >> electricBill;
    }
    void calculateProfit(float totalFees) {
        income = totalFees;
        profit = income - (salary + waterBill + electricBill);
    }
    void showSummary() {
        cout << "Total Income :"<<income<< endl;
        cout << "Teacher Salary: "<<salary<< endl;
        cout << "Water Bill: " << waterBill << endl;
        cout << "Electric Bill:"<< electricBill << endl;
        cout << "Remaining Profit:"<<profit<< endl;
    }
};


    int main() {
    University uni("UMT");
    Department cs("Software Engineering");

    // Adding a sample faculty
    cs.addFaculty(Faculty("ALI", 40, 100000));

    // Add sample student
    Student s1("AHMED", 20);
    cs.addStudent(s1);

    // Add department to university
    uni.addDepartment(cs);

    // Display university structure
    uni.displayUniversityDetails();

    // Fees and expenses
    StudentFee sf;
    sf.inputFees();
    sf.showTotalFees();

    expenses e;
    e.teacher();
    e.inputBills();
    e.calculateProfit(sf.getTotalSum());
    e.showSummary();

    // Scholarships
    stdfee scholarship;
    scholarship.show();
    r(scholarship);

    return 0;
}


