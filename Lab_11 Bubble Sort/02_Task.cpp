// Task 2 – First Pass Only
// Take this array: {4, 3, 2, 1}
// Perform only the first pass of Bubble Sort
// Print the array after this pass

#include <iostream>
using namespace std;

int main() {
    int arr[] = {4, 3, 2, 1};
    int n = 4;

    // Perform only the first pass
    for (int j = 0; j < n - 1; j++) {
        if (arr[j] > arr[j + 1]) {
            swap(arr[j], arr[j + 1]);
        }
    }

    // Print the array after the first pass
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
