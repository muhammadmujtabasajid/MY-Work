#include <iostream>
using namespace std;

// Recursive function to print numbers from n to 1
void printDescending(int n) {
    if (n == 0)  // Base case
        return;

    cout << n << " ";           // Print current number
    printDescending(n - 1);     // Recursive call with n-1
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    printDescending(n);
    return 0;
}
