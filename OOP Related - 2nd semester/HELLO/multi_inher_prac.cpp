#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) : name(n), age(a) {}
    void displayPersonInfo() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class Programmer {
protected:
    string language;
    int experience; // in years
public:
    Programmer(string lang, int exp) : language(lang), experience(exp) {}
    void displayProgrammerInfo() const {
        cout << "Programming Language: " << language << ", Experience: " << experience << " years" << endl;
    }
};

class Developer : public Person, public Programmer {
public:
    Developer(string n, int a, string lang, int exp)
        : Person(n, a), Programmer(lang, exp) {}

    void displayFullProfile() const {
        displayPersonInfo();
        displayProgrammerInfo();
    }
};

int main() {
    Developer dev("Cheema Sahab", 18, "C++", 8);
    dev.displayFullProfile();
    return 0;
}