#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "How many numbers in array: ";
    cin >> n;
    int array[n];

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }

    bool sorted = true;  
    for (int i = 0; i < n ; i++) {
        if (array[i] > array[i + 1]) {
             
            sorted = false;
            break; 
    }

    if (sorted)
        cout << "Sorted";
    else
        cout << "Not Sorted";

    return 0;
}}
