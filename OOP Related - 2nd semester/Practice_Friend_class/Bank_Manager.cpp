#include<iostream>
using namespace std;

class Marks {
private:
    int scores[5];  // Private array

public:
    Marks() {
        for(int i = 0; i < 5; i++) {
            scores[i] = (i + 1) * 10;  // 10, 20, 30, 40, 50
        }
    }

    // Friend function declaration
    friend void showMarks(Marks m);
};

// Friend function definition
void showMarks(Marks m) {
    cout << "Marks: ";
    for(int i = 0; i < 5; i++) {
        cout << m.scores[i] << " ";
    }
    cout << endl;
}

int main() {
    Marks m1;
    showMarks(m1);  // Call friend function
    return 0;
}
