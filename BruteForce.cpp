#include <iostream>
#include <vector>
using namespace std;

// Brute-force approach to find pairs with given sum
void findPairs(vector<int>& arr, int target) {
    int n = arr.size();
    bool found = false;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                cout << "(" << arr[i] << ", " << arr[j] << ")" << endl;
                found = true;
            }
        }
    }

    if (!found) cout << "No pairs found with sum " << target << "." << endl;
}

int main() {
    vector<int> arr = {2, 4, 3, 5, 7, 8, 1};
    int target;
    cout << "Enter target sum: ";
    cin >> target;

    cout << "Pairs with sum " << target << ":" << endl;
    findPairs(arr, target);

    return 0;
}
