/*
--------------------------------------------------------------
    Project      : Dynamic Array Resizing in C++
    Repository   : dynamic-array-resize
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Dynamically allocate memory for an integer array
        - Copy existing data into a larger array efficiently
        - Free previous memory to avoid leaks
        - Demonstrate minimal time and space overhead

    Technical Highlights:
        - Time Complexity : O(n) for copying
        - Space Complexity: O(new_size)
        - Uses modern C++ memory management (new/delete)
        - Clean, professional, and well-commented code
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main() {
    int oldSize = 5;
    int newSize = 10;

    // Step 1: Allocate original array dynamically
    int* p = new int[oldSize]{3, 5, 7, 9, 11}; // initializer list for efficiency

    // Step 2: Allocate a larger array for resizing
    int* q = new int[newSize];

    // Step 3: Copy elements from old array to new array
    for (int i = 0; i < oldSize; i++) {
        q[i] = p[i];
    }

    // Step 4: Free memory of old array
    delete[] p;

    // Step 5: Redirect pointer to new array
    p = q;
    q = nullptr; // avoid dangling pointer

    // Step 6: Display the first `oldSize` elements
    for (int i = 0; i < oldSize; i++) {
        cout << p[i] << endl;
    }

    // Step 7: Free the new array at end of usage
    delete[] p;

    return 0;
}
