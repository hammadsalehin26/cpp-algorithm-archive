//=====================================================================
// Program: Dynamic Array Resizing Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates resizing of a dynamic array. In C-style,
//     this requires manual memory allocation and copying. In modern C++,
//     we use std::vector which automatically manages memory and resizing.
//
//     Key Steps:
//       1. Create an initial dynamic array (vector) of size 5
//       2. Populate it with values
//       3. Resize the array to size 10
//       4. Copy original values to the resized vector
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — copying n elements
//     Space Complexity : O(n) — memory proportional to array size
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate dynamic array resizing using vector
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Step 1: Initialize a dynamic array (vector) of size 5
    vector<int> p = {3, 5, 7, 9, 11};

    // Step 2: Resize the vector to size 10
    p.resize(10); // New elements initialized to 0 by default

    // Optional: Access and print first 5 original elements
    cout << "Array after resizing:\n";
    for (size_t i = 0; i < 5; i++)
        cout << p[i] << endl;

    return 0; // Successful termination
}
