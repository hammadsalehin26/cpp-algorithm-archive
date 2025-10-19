//=====================================================================
// Program: 2D Array Demonstration (Static and Dynamic)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates 2D arrays in C++ using both static and
//     dynamic approaches.
//
//     Key Features:
//       1. Static 2D array: fixed size, memory allocated on stack
//       2. Dynamic 2D array: flexible size, memory allocated on heap
//          using std::vector
//
//     Demonstrates initialization, access, and iteration over 2D arrays.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(rows*cols) — accessing all elements
//     Space Complexity : O(rows*cols) — memory proportional to array size
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate static and dynamic 2D arrays
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int rows = 3, cols = 4;

    // ---------------------------
    // Static 2D Array (Stack)
    // ---------------------------
    int A[rows][cols] = {
        {1, 2, 3, 4},
        {2, 4, 6, 8},
        {1, 3, 5, 7}
    };

    cout << "Static 2D Array:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j)
            cout << A[i][j] << " ";
        cout << endl;
    }
    cout << endl;

    // ---------------------------
    // Dynamic 2D Array (Heap) using vector of vectors
    // ---------------------------
    vector<vector<int>> B(rows, vector<int>(cols));

    // Initialize values (example: copy from static array)
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            B[i][j] = A[i][j];

    cout << "Dynamic 2D Array (vector):\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j)
            cout << B[i][j] << " ";
        cout << endl;
    }

    return 0; // Successful termination
}
