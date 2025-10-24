/*
 ============================================================================
    Project Title   : Matrix Iterator - Minimal Time and Space Implementation
    Repository      : matrix-iterator-cpp
    Institution     : Jadavpur University
    Author          : Hammad Salehin
    Language        : C++
    Compiler        : g++ 14 or later
    Complexity      : Time  -> O(m * n)
                      Space -> O(1)
    Description     :
        This program initializes and iterates through a statically allocated
        2D matrix using nested loops to print all its elements in a grid format.
        It achieves optimal time and space efficiency, leveraging the inherent
        memory locality of statically allocated arrays.

        The design emphasizes simplicity, determinism, and zero heap overhead —
        an approach aligned with high-performance computing standards.
 ============================================================================
*/

#include <iostream>  // For standard input/output streams
using namespace std;

int main()
{
    // ------------------- MATRIX INITIALIZATION -----------------------------
    // Define a static 2D array (stack allocated) of size 3x2.
    // Using compile-time constants ensures memory efficiency (O(1) auxiliary space).
    int numberGrid[3][2] = {
        {2, 4},
        {6, 7},
        {4, 9}
    };

    // --------------------- MATRIX TRAVERSAL LOGIC --------------------------
    // Iterate through each element of the matrix using row-major order.
    // Outer loop -> rows; Inner loop -> columns.
    // Time complexity: O(rows * cols)
    // Space complexity: O(1)
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            // Output the current matrix element followed by a space.
            cout << numberGrid[i][j] << " ";
        }

        // Print newline to visually separate each row.
        cout << endl;
    }

    // ------------------------- PROGRAM TERMINATION -------------------------
    // Return 0 to indicate successful execution to the operating system.
    return 0;
}
