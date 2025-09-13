#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Creating a vector of integers
    vector<int> v;

    // Adding elements to the vector using push_back()
    v.push_back(10);   // Adds 10 at the end of the vector
    v.push_back(20);   // Adds 20 at the end of the vector
    v.push_back(30);   // Adds 30 at the end of the vector
    v.push_back(40);   // Adds 40 at the end of the vector

    // Printing all elements in the vector
    cout << "Vector elements: ";
    for (int i = 0; i < v.size(); ++i) {
        cout << v[i] << " ";   // Access elements using the index
    }
    cout << endl;

    // Removing the last element using pop_back()
    v.pop_back();   // Removes 40 from the vector

    // Printing vector after pop_back()
    cout << "Vector after pop_back: ";
    for (int i = 0; i < v.size(); ++i) {
        cout << v[i] << " ";
    }
    cout << endl;

    // Accessing elements using at() method (with bounds checking)
    cout << "Element at index 1: " << v.at(1) << endl;   // Access 20

    // Resizing the vector
    v.resize(3);   // Reduces the size of the vector to 3
    cout << "Vector after resizing: ";
    for (int i = 0; i < v.size(); ++i) {
        cout << v[i] << " ";
    }
    cout << endl;

    // Using a vector of strings
    vector<string> strVec = {"Hello", "World", "Vector"};
    cout << "String vector elements: ";
    for (int i = 0; i < strVec.size(); ++i) {
        cout << strVec[i] << " ";
    }
    cout << endl;

    return 0;
}
