//=====================================================================
// Program: Array Deletion Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates deletion of an element from an array.
//     Modern C++ std::vector handles dynamic memory, resizing, and
//     automatic element shifting.
//
//     Features:
//       1. Delete an element at a specified index
//       2. Display remaining elements
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — elements after deleted index are shifted
//     Space Complexity : O(n) — memory proportional to number of elements
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: Display
// Purpose : Print all elements of the vector
//---------------------------------------------------------------------
void Display(const vector<int>& arr) {
    cout << "\nElements are:\n";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
}

//---------------------------------------------------------------------
// Function: DeleteAt
// Purpose : Delete element at specified index
// Returns : Deleted element value (or -1 if index invalid)
//---------------------------------------------------------------------
int DeleteAt(vector<int>& arr, int index) {
    if (index >= 0 && index < static_cast<int>(arr.size())) {
        int deletedValue = arr[index];          // Store value to return
        arr.erase(arr.begin() + index);         // Remove element, shifts remaining automatically
        return deletedValue;
    }
    return -1; // Invalid index
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate array deletion
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize vector with some elements
    vector<int> arr = {2, 3, 4, 5, 6};

    // Delete element at index 0 and print deleted value
    int deleted = DeleteAt(arr, 0);
    cout << "Deleted element: " << deleted << endl;

    // Display remaining array elements
    Display(arr);

    return 0; // Successful termination
}
