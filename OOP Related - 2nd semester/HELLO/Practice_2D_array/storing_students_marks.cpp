//🔸 Q1. Store and Display Marks
//📌 Take input for 3 students, each having marks in 4 subjects.
//  Then display the marks table.
//🔹 Use a 2D array: int marks[3][4]
#include<iostream>
using namespace std;

int main() {
    // Hum 2 students aur 3 subjects ke liye marks store kar rahe hain
    int marks[2][3]; // 2 rows (students), 3 columns (subjects)

    // Input marks from user
    cout << "Enter marks for 2 students in 3 subjects:\n";
    for (int i = 0; i < 2; i++) { // Loop over students (rows)
        cout << "Enter marks for Student " << i + 1 << ":\n";
        for (int j = 0; j < 3; j++) { // Loop over subjects (columns)
            cout << "Subject " << j + 1 << ": ";
            cin >> marks[i][j]; // Store input in array
        }
    }

    // Display the marks table
    cout << "\nMarks Table:\n";
    for (int i = 0; i < 2; i++) {
        cout << "Student " << i + 1 << ": ";
        for (int j = 0; j < 3; j++) {
            cout << marks[i][j] << " "; // Print each subject mark
        }
        cout << endl;
    }

    return 0;
}
