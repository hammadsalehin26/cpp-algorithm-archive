//=====================================================================
// Program: Merge Two Arrays
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program merges two sorted arrays into a single sorted array.
//     Utilizes two-pointer technique for optimal performance.
//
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
//---------------------------------------------------------------------
vector<int> Merge(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> merged;
    merged.reserve(arr1.size() + arr2.size()); // Reserve memory in advance

    size_t i = 0, j = 0;

    // Traverse both arrays and append smaller element first
    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] < arr2[j])
            merged.push_back(arr1[i++]);
        else
            merged.push_back(arr2[j++]);
    }

    // Append remaining elements from arr1
    while (i < arr1.size())
        merged.push_back(arr1[i++]);

    // Append remaining elements from arr2
    while (j < arr2.size())
        merged.push_back(arr2[j++]);

    return merged;
}

//---------------------------------------------------------------------
// Function: main
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize two sorted arrays
    vector<int> arr1 = {2, 9, 21, 28, 35};
    vector<int> arr2 = {2, 3, 16, 18, 28};

    // Merge arrays
    vector<int> arr3 = Merge(arr1, arr2);

    // Display merged array
    Display(arr3);

    return 0;
}
