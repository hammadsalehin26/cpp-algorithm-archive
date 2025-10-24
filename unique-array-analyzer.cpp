// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: Counts duplicate elements in an array and generates a unique array efficiently.

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int length;
    cout << "Enter the length of the array: ";
    cin >> length;

    if(length < 1 || length > 100) {
        cerr << "Invalid array length!\n";
        return 1;
    }

    vector<int> arr(length);
    cout << "Enter the values in the array: ";
    for(int i = 0; i < length; ++i) {
        cin >> arr[i];
    }

    // Sorting array in ascending order for duplicate detection
    sort(arr.begin(), arr.end());

    vector<int> uniqueArr;
    int duplicateCount = 0;

    // Traverse sorted array to find duplicates and construct unique array
    for(int i = 0; i < length; ++i) {
        if(i < length - 1 && arr[i] == arr[i + 1]) {
            ++duplicateCount;
            continue; // skip the duplicate
        }
        uniqueArr.push_back(arr[i]);
    }

    // Display results
    cout << "Number of duplicate elements: " << duplicateCount << "\n";

    cout << "Original sorted array: ";
    for(int val : arr) {
        cout << val << " ";
    }
    cout << "\n";

    cout << "Unique array: ";
    for(int val : uniqueArr) {
        cout << val << " ";
    }
    cout << "\n";

    return 0;
}
