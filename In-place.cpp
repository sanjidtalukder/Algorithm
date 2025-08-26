#include <iostream>
using namespace std;

// Function to implement in-place Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        bool swapped = false;  // To optimize in case the array is already sorted

        // Traverse the array from 0 to n-i-1
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                // Swap if the element found is greater than the next element
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }

        // If no elements were swapped, the array is already sorted
        if (!swapped) {
            break;
        }
    }
}

// Function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Main function
int main() {
    int n;

    // Take the number of elements as input from the user
    cout << "Enter the number of elements: ";
    scanf("%d", &n);

    int arr[n];  // Declare an array of size n

    // Take array elements as input from the user
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print the original array
    cout << "Original array: ";
    printArray(arr, n);

    // Call the bubbleSort function
    bubbleSort(arr, n);

    // Print the sorted array
    cout << "Sorted array: ";
    printArray(arr, n);  // Print the sorted array

    return 0;
}
