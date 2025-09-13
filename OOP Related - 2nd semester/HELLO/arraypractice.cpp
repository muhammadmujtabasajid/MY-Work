#include<iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter Value Of n: ";
    cin >> n;

    // Dynamically allocate an array of size n
    int array[n];
    cout << "Enter " << n << " digits you want to reverse: ";

    // Input the values into the array
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }

    // Print the array in reverse order
    cout << "Reversed array: ";
    for (int i = n - 1; i >= 0; i--) {
        cout << array[i] << " ";
    }

    return 0;
}
