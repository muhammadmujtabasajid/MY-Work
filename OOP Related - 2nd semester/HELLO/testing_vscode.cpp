#include<iostream>
using namespace std;

// Function to find the average of array elements
float calculateAverage(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (float)sum / size;
}

// Function to check if a number is even
bool isEven(int num) {
    return num % 2 == 0;3
}

int main() {
    const int SIZE = 5;
    int numbers[SIZE];

    cout << "📥 Enter " << SIZE << " numbers:\n";
    for(int i = 0; i < SIZE; i++) {
        cout << "Number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    cout << "\n🔁 Displaying Numbers & Even/Odd:\n";
    for(int i = 0; i < SIZE; i++) {
        cout << "numbers[" << i << "] = " << numbers[i];
        if(isEven(numbers[i])) {
            cout << " (Even)\n";
        } else {
            cout << " (Odd)\n";
        }
    }

    float avg = calculateAverage(numbers, SIZE);
    cout << "\n📊 Average = " << avg << endl;

    return 0;
}
