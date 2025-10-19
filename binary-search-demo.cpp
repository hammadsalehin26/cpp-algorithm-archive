//=====================================================================
// Program: Binary Search Demonstration (Iterative & Recursive)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates binary search on a sorted array using:
//       1. Iterative Binary Search (O(log n) time, O(1) space)
//       2. Recursive Binary Search (O(log n) time, O(log n) space due to recursion stack)
//
//     Binary search works only on sorted arrays by repeatedly dividing
//     the search interval in half.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Iterative: Time O(log n), Space O(1)
//     Recursive: Time O(log n), Space O(log n)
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
// Function: BinarySearchIterative
// Purpose : Search for key using iterative binary search
// Returns : Index of found element (-1 if not found)
//---------------------------------------------------------------------
int BinarySearchIterative(const vector<int>& arr, int key) {
    int low = 0, high = static_cast<int>(arr.size()) - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // Avoid potential overflow
        if (arr[mid] == key)
            return mid;
        else if (key < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1; // Key not found
}

//---------------------------------------------------------------------
// Function: BinarySearchRecursive
// Purpose : Search for key using recursive binary search
// Returns : Index of found element (-1 if not found)
//---------------------------------------------------------------------
int BinarySearchRecursive(const vector<int>& arr, int low, int high, int key) {
    if (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (key < arr[mid])
            return BinarySearchRecursive(arr, low, mid - 1, key);
        else
            return BinarySearchRecursive(arr, mid + 1, high, key);
    }
    return -1; // Key not found
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate iterative and recursive binary search
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Sorted array initialization
    vector<int> arr = {2, 3, 9, 16, 18, 21, 28, 32, 35};

    // Iterative search
    int key = 16;
    int indexIter = BinarySearchIterative(arr, key);
    cout << "Iterative Binary Search: Index of " << key << " is " << indexIter << endl;

    // Recursive search
    int indexRec = BinarySearchRecursive(arr, 0, static_cast<int>(arr.size()) - 1, key);
    cout << "Recursive Binary Search: Index of " << key << " is " << indexRec << endl;

    // Display array elements
    Display(arr);

    return 0; // Successful termination
}
