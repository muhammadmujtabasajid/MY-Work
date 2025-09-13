#include<iostream>
using namespace std;

class Student {
private:
    string name[100];            // Names of students
    int rollnumber[100];         // Roll numbers
    int marks[100][10];          // 2D array: students x subjects
    int n; // number of students
    int m; // number of subjects

public:
    Student(int students, int subjects) {
        n = students;
        m = subjects;
    }

    void studentdata() {
        for(int i = 0; i < n; i++) {
            cout << "Enter name of student " << i + 1 << ": ";
            cin >> name[i];

            cout << "Enter roll number of student " << i + 1 << ": ";
            cin >> rollnumber[i];

            cout << "Enter marks of " << m << " subjects:\n";
            for(int j = 0; j < m; j++) {
                cout << "Subject " << j + 1 << ": ";
                cin >> marks[i][j];
            }
        }
    }

    void displaystudentdata() {
        cout << "\n--- Student Data ---\n";
        for(int i = 0; i < n; i++) {
            cout << "Name: " << name[i] << ", Roll #: " << rollnumber[i] << "\n";
            cout << "Marks: ";
            for(int j = 0; j < m; j++) {
                cout << marks[i][j] << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    int n, m;
    cout << "Enter number of students: ";
    cin >> n;
    cout << "Enter number of subjects: ";
    cin >> m;

    Student s(n, m);
    s.studentdata();
    s.displaystudentdata();

    return 0;
}
