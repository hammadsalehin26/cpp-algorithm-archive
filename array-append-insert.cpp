//=====================================================================
// Program: Array Insertion and Appending Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates basic operations on arrays:
//       1. Append an element at the end
//       2. Insert an element at a specific index
//
//     Using modern C++ std::vector allows dynamic resizing, safe memory
//     management, and cleaner code compared to C-style arrays.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Append: Time O(1) amortized, Space O(n) if resizing occurs
//     Insert: Time O(n) — elements shifted to make space
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: Display
// Purpose : Print all elements of the array/vector
//---------------------------------------------------------------------
void Display(const vector<int>& arr) {
    cout << "\nElements are:\n";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
}

//---------------------------------------------------------------------
// Function: Append
// Purpose : Add an element at the end of the vector
//---------------------------------------------------------------------
void Append(vector<int>& arr, int x) {
    arr.push_back(x); // std::vector manages resizing automatically
}

//---------------------------------------------------------------------
// Function: Insert
// Purpose : Insert an element at a given index
//---------------------------------------------------------------------
void Insert(vector<int>& arr, int index, int x) {
    if (index >= 0 && index <= static_cast<int>(arr.size())) {
        arr.insert(arr.begin() + index, x); // Shift elements automatically
    }
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate array append and insert operations
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize vector with some elements
    vector<int> arr = {2, 3, 4, 5, 6};

    // Append element 10 at the end
    Append(arr, 10);

    // Insert element 12 at index 0
    Insert(arr, 0, 12);

    // Display final array
    Display(arr);

    return 0; // Successful termination
}
