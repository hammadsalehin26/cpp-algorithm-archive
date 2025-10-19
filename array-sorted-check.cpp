//=====================================================================
// Program: Array Sorted Check Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program checks whether a given array is sorted in 
//     non-decreasing order. 
//
//     Uses a simple linear traversal to verify the ordering.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — Single pass through the array
//     Space Complexity : O(1) — No extra space required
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
// Function: isSorted
// Purpose : Check if array is sorted in non-decreasing order
// Returns : true if sorted, false otherwise
//---------------------------------------------------------------------
bool isSorted(const vector<int>& arr) {
    for (size_t i = 0; i + 1 < arr.size(); ++i) {
        if (arr[i] > arr[i + 1]) {
            return false; // Found a pair that is out of order
        }
    }
    return true; // All consecutive elements are in order
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate the sorted check function
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize array
    vector<int> arr = {2, 3, 9, 16, 18, 21, 28, 32, 35};

    // Check if array is sorted
    bool sorted = isSorted(arr);
    cout << "Is the array sorted? " << (sorted ? "Yes" : "No") << endl;

    // Display array elements
    Display(arr);

    return 0; // Successful termination
}
