// Task 1 – Bubble Sort in Descending Order
// Create an array of 5 numbers: {7, 2, 9, 4, 1}
// Sort the array in descending order (largest → smallest)
// Print the sorted array

#include<iostream>
using namespace std;

void bubbleSort(int arr[], int len)
{
    for(int i=0 ; i<len ; i++)
    {
        for(int j=0 ; j<len-i-1 ; j++)
        {
            if(arr[j] < arr[j+1]) // For Descending Order.
            {
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

int main(){

    int arr[] = {7, 2, 9, 4, 1};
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