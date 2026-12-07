// Task 3 – Bubble Sort with Repeated Numbers
// Use this array: {3, 1, 2, 1}
// Sort it using Bubble Sort in ascending order
// Print the sorted array

#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i=0 ; i<n-1 ; i++) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped)
        {
            break;
        }
    }
}

int main(){

    int arr[] = {3, 1, 2, 1};
    int len = 5;

    cout<<"UnSorted Array : ";
    for(int i=0 ; i<len ; i++)
    {
        cout<<arr[i]<<" ";
    }

    bubbleSort(arr,len);

    cout<<"\nSorted Array : ";
    for(int i=0 ; i<len ; i++)
    {
        cout<<arr[i]<<" ";
    }

return 0;
}