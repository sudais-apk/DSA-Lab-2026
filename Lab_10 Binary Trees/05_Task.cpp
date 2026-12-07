// Task 5 - Binary Tree with Array

#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int size = 7;

    cout << "Array representation: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    int index = 2;

    cout << "\nNode at index 2: " << arr[index];
    cout << "\nLeft child: " << arr[2 * index + 1];
    cout << "\nRight child: " << arr[2 * index + 2];

    return 0;
}