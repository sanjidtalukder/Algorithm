#include <iostream>
#include <vector>
using namespace std;

// Linear Search Function
int linearSearch(const vector<int>& arr, int target) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == target) {
            return i; // Return index if found
        }
    }
    return -1; // Return -1 if not found
}

// Main Function - Essential for program execution
int main() {
    // Test data
    vector<int> numbers = {64, 34, 25, 12, 22, 11, 90, 5, 78, 45};
    int target;

    // Display the array
    cout << "Array: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;

    // Get search target from user
    cout << "Enter number to search: ";
    cin >> target;

    // Perform linear search
    int result = linearSearch(numbers, target);

    // Display result
    if (result != -1) {
        cout << "Element " << target << " found at index: " << result << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }


    return 0;
}
