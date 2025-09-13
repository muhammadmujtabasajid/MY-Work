#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

// =========================
// Base class: Person
// =========================
class Person {
protected:
    string name;
    int age;
public:
    Person(string n = "Unknown", int a = 0) : name(n), age(a) {}
    
    virtual void display() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    virtual ~Person() {}
};

// =========================
// Derived class: Student
// =========================
class Student : public Person {
private:
    vector<int> marks;
public:
    Student(string n = "Student", int a = 0, vector<int> m = {}) : Person(n, a), marks(m) {}
    
    float getAverage() const {
        if (marks.empty()) return 0;
        float sum = 0;
        for (int m : marks) sum += m;
        return sum / marks.size();
    }

    void display() const override {
        cout << "[Student] ";
        Person::display();
        cout << "Marks: ";
        for (int m : marks) cout << m << " ";
        cout << "\nAverage: " << getAverage() << endl;
    }

    string getName() const { return name; }
};

// =========================
// File I/O
// =========================
void saveStudentToFile(const Student& s, const string& filename) {
    ofstream fout(filename, ios::app);
    if (!fout) {
        cout << "❌ Error: Could not open file to write.\n";
        return;
    }
    fout << s.getName() << "," << s.getAverage() << endl;
    fout.close();
}

void readAveragesFromFile(const string& filename) {
    ifstream fin(filename);
    if (!fin) {
        cout << "❌ Error: Could not open file to read.\n";
        return;
    }
    string line;
    cout << "\n📂 Saved Student Averages:\n";
    while (getline(fin, line)) {
        cout << "➡ " << line << endl;
    }
    fin.close();
}

// =========================
// Menu System
// =========================
void menu() {
    vector<Student> students;
    string filename = "students.txt";
    int choice;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. ➕ Add Student\n";
        cout << "2. 📋 Display All Students\n";
        cout << "3. 💾 Save to File\n";
        cout << "4. 📂 Read from File\n";
        cout << "5. ❌ Exit\n";
        cout << "===========================\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string name;
                int age, numMarks, mark;
                vector<int> marks;

                cout << "Enter student name: ";
                cin.ignore(); getline(cin, name);
                cout << "Enter age: ";
                cin >> age;
                cout << "Enter number of marks: ";
                cin >> numMarks;

                for (int i = 0; i < numMarks; ++i) {
                    cout << "Enter mark " << (i + 1) << ": ";
                    cin >> mark;
                    marks.push_back(mark);
                }

                students.emplace_back(name, age, marks);
                cout << "✅ Student added!\n";
                break;
            }

            case 2: {
                if (students.empty()) {
                    cout << "⚠ No students to display.\n";
                } else {
                    for (const auto& s : students) {
                        s.display();
                        cout << "--------------------------\n";
                    }
                }
                break;
            }

            case 3: {
                for (const auto& s : students) {
                    saveStudentToFile(s, filename);
                }
                cout << "💾 All students saved to file.\n";
                break;
            }

            case 4:
                readAveragesFromFile(filename);
                break;

            case 5:
                cout << "👋 Exiting program. Goodbye!\n";
                break;

            default:
                cout << "❌ Invalid choice. Try again.\n";
        }
    } while (choice != 5);
}

// =========================
// Main Function
// =========================
int main() {
    menu();
    return 0;
}
