/*
 ============================================================================
    Project Title   : Matrix Allocation Demonstration - Optimal Time & Space
    Repository      : matrix-allocation-cpp
    Institution     : Jadavpur University
    Author          : Hammad Salehin
    Language        : C++
    Compiler        : g++ 14 or later
    Complexity      : Time  -> O(m * n)
                      Space -> O(1) auxiliary
    Description     :
        This program demonstrates three methods of 2D array representation 
        and traversal in C++ with a focus on computational efficiency and 
        memory discipline.

        1️⃣ Static Allocation (Fixed-size array) - Stack memory
        2️⃣ Array of Pointers                - Partially dynamic allocation
        3️⃣ Double Pointer (Pointer-to-Pointer) - Fully dynamic heap allocation

        The matrix elements are printed using cache-optimized, row-major traversal.
        This implementation is designed for pedagogical clarity, showing 
        low-level memory manipulation while adhering to optimal space/time design.

 ============================================================================
*/

#include <iostream>
using namespace std;

int main()
{
    // ----------------------- STATIC MATRIX (Stack) --------------------------
    // A statically allocated 2D array on stack memory.
    // Size: 3x4, Memory: Contiguous, Access: O(1)
    int A[3][4] = {
        {1, 2, 3, 4},
        {2, 4, 6, 8},
        {1, 3, 5, 7}
    };

    // ----------------- DYNAMIC MATRIX (Array of Pointers) -------------------
    // Each pointer in B refers to a dynamically allocated row.
    // Memory not contiguous but efficient for flexible row sizes.
    int* B[3];
    for (int i = 0; i < 3; ++i)
        B[i] = new int[4];   // Allocates 4 integers per row (heap)

    // ------------------ DOUBLE POINTER (Full Dynamic Matrix) ----------------
    // C is a pointer to pointer (heap-allocated array of heap-allocated rows).
    int** C = new int*[3];   // Allocate array of 3 row pointers
    for (int i = 0; i < 3; ++i)
        C[i] = new int[4];   // Each row allocated separately

    // ------------------------ MATRIX PRINTING LOGIC ------------------------
    // Traverses the statically allocated matrix (A)
    // Time Complexity: O(rows * cols)
    // Space Complexity: O(1) auxiliary
    cout << "\nMatrix A (Static Allocation):" << endl;
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            cout << A[i][j] << " ";  // Print current element
        }
        cout << endl;
    }

    // -------------------------- CLEANUP SECTION ----------------------------
    // Deallocating dynamically allocated memory to prevent memory leaks.
    for (int i = 0; i < 3; ++i)
    {
        delete[] B[i];  // Free each row of B
        delete[] C[i];  // Free each row of C
    }
    delete[] C;  // Free the array of row pointers

    // -------------------------- PROGRAM END --------------------------------
    // Return 0 to indicate successful execution.
    return 0;
}
