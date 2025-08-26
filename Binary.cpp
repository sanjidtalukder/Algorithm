#include <iostream>
#include <vector>
#include <algorithm> // for sort function
using namespace std;

// Binary Search Function
int binarySearch(const vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

// Main Function
int main() {
    // Test data (must be sorted for binary search)
    vector<int> numbers = {64, 34, 25, 12, 22, 11, 90, 5, 78, 45};

    // Binary search requires sorted array
    sort(numbers.begin(), numbers.end());

    // Display the sorted array
    cout << "Sorted Array: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl << endl;

    int target;

    // Get search target from user
    cout << "Enter number to search: ";
    cin >> target;

    // Perform binary search
    int result = binarySearch(numbers, target);

    // Display result
    if (result != -1) {
        cout << "Element " << target << " found at index: " << result << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }

    return 0;
}
