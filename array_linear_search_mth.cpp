/*
--------------------------------------------------------------
    Project      : Array Linear Search (Move-to-Head)
    Repository   : array_linear_search_mth
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Implement linear search on a static array
        - Use "Move-to-Head" optimization to reduce
          future search times for frequently accessed elements
        - Display array after possible rearrangement
        - Optimize for minimal time and space usage
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Structure representing a static array
struct Array {
    int A[10];      // Fixed size array
    int size;       // Maximum capacity
    int length;     // Current number of elements
};

// Swap function to exchange two integers (used in move-to-head)
inline void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

// Linear Search using Move-to-Head method
// Moves found element to the start of the array
int linearSearch(Array &arr, int key) {
    for(int i = 0; i < arr.length; i++) {
        if(arr.A[i] == key) {
            // Move the element to the head of the array
            swap(arr.A[i], arr.A[0]);
            return 0;  // Return index after move
        }
    }
    return -1; // Not found
}

// Display array elements
void display(const Array &arr) {
    cout << "\nArray Elements: ";
    for(int i = 0; i < arr.length; i++)
        cout << arr.A[i] << " ";
    cout << endl;
}

int main() {
    // Initialize the array with values
    Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    // Search for an element using Move-to-Head
    int index = linearSearch(arr, 6);
    cout << "Index of searched element (after Move-to-Head): " << index << endl;

    // Display the modified array
    display(arr);

    return 0;
}
