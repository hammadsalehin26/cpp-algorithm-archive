//=====================================================================
// Program: Array Searching Demonstration (Move-to-Front Linear Search)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates searching for an element in an array
//     using linear search with move-to-front optimization. When an
//     element is found, it is swapped with the first element to 
//     improve access time for frequently searched items.
//
//     Features:
//       1. Linear Search with move-to-front optimization
//       2. Swap function to adjust array
//       3. Display array elements after search
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — linear search through elements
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
// Function: Swap
// Purpose : Swap two integer values
//---------------------------------------------------------------------
void Swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

//---------------------------------------------------------------------
// Function: LinearSearch
// Purpose : Search for key in the array using linear search
//           If found, move the element to the front for optimization
// Returns : Index of found element (or -1 if not found)
//---------------------------------------------------------------------
int LinearSearch(vector<int>& arr, int key) {
    for (size_t i = 0; i < arr.size(); ++i) {
        if (arr[i] == key) {
            Swap(arr[i], arr[0]);  // Move-to-front optimization
            return static_cast<int>(i);
        }
    }
    return -1; // Key not found
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate linear search with move-to-front optimization
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize vector with some elements
    vector<int> arr = {2, 23, 14, 5, 6, 9, 8, 12};

    // Search for element 14
    int index = LinearSearch(arr, 14);
    cout << "Element found at index: " << index << endl;

    // Display array after move-to-front optimization
    Display(arr);

    return 0; // Successful termination
}
