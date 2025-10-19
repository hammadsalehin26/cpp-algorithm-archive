//=====================================================================
// Program: Merge Two Sorted Arrays
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program merges two sorted arrays into a single sorted array.
//     Uses two-pointer technique for optimal O(n+m) time complexity.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n + m) — Each element visited once
//     Space Complexity : O(n + m) — New array stores all elements
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: Display
// Purpose : Print all elements of the array
//---------------------------------------------------------------------
void Display(const vector<int>& arr) {
    cout << "\nElements are:\n";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
}

//---------------------------------------------------------------------
// Function: Merge
// Purpose : Merge two sorted arrays into one sorted array
// Returns : A new vector containing all elements in sorted order
//---------------------------------------------------------------------
vector<int> Merge(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> merged;
    merged.reserve(arr1.size() + arr2.size()); // Optimize memory allocation

    size_t i = 0, j = 0;

    // Traverse both arrays and insert smaller elements first
    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] < arr2[j])
            merged.push_back(arr1[i++]);
        else
            merged.push_back(arr2[j++]);
    }

    // Copy remaining elements (if any)
    while (i < arr1.size())
        merged.push_back(arr1[i++]);
    while (j < arr2.size())
        merged.push_back(arr2[j++]);

    return merged;
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate merging of two sorted arrays
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize sorted arrays
    vector<int> arr1 = {2, 9, 21, 28, 35};
    vector<int> arr2 = {2, 3, 16, 18, 28};

    // Merge arrays
    vector<int> arr3 = Merge(arr1, arr2);

    // Display merged array
    Display(arr3);

    return 0; // Successful termination
}
