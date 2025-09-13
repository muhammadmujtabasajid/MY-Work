#include <iostream>
using namespace std;

class Counter {
private:
    int count;

public:
    // Constructor with default value
    Counter(int c = 0) : count(c) {}

    // Prefix ++ overloading (e.g., ++c)
    Counter operator++() {
        ++count;              // First increment
        return *this;         // Then return updated object
    }

    // Postfix ++ overloading (e.g., c++)
    Counter operator++(int) {
        Counter temp = *this; // Save current (old) state
        count++;              // Increment the value
        return temp;          // Return the old (unincremented) object
    }

    // To display the value
    void display() const {
        cout << "Count = " << count << endl;
    }
};

int main() {
    Counter c1(5);

    cout << "Original:\n";
    c1.display();

    cout << "\nUsing prefix ++c:\n";
    Counter c2 = ++c1;
    c1.display(); // 6
    c2.display(); // 6

    cout << "\nUsing postfix c++:\n";
    Counter c3 = c1++;
    c1.display(); // 7
    c3.display(); // 6 (old value)

    return 0;
}
