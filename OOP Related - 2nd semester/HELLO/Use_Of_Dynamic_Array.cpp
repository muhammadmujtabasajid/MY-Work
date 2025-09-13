#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "How many marks? ";  // Ask how many marks to enter
    cin >> n;

    vector<int> marks;  // Dynamic array to hold marks

    // Input all marks
    for (int i = 0; i < n; ++i) {
        int m;
        cout << "Enter mark: ";
        cin >> m;
        marks.push_back(m);  // Add to vector
    }

    // Output all marks
    cout << "\nMarks you entered: ";
    for (int i = 0; i < n; ++i) {
        cout << marks[i] << " ";
    }

    return 0;
}
