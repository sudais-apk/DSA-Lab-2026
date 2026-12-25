
#include <iostream>
using namespace std;

int main() {
    int arr[] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
    int n = 10;
    int blockSize = 3;
    int key;
    int found = -1;

    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nEnter number to search: ";
    cin >> key;

    // Step 1: Find the possible block
    int start = 0;
    int end = -1;

    for (int i = 0; i < n; i += blockSize) {
        start = i;
        end = i + blockSize - 1;

        if (end >= n)
            end = n - 1;

        if (key >= arr[start] && key <= arr[end]) {
            break;
        }

        start = -1;
    }

    // Step 2: Search inside the selected block
    if (start != -1) {
        for (int i = start; i <= end; i++) {
            if (arr[i] == key) {
                found = i;
                break;
            }
        }
    }

    // Step 3: Display result
    if (found != -1) {
        cout << "Number found at index: " << found;
    } else {
        cout << "Not found.";
    }

    return 0;
}
