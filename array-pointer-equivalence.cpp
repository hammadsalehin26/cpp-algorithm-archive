/*
 * Project: Array–Pointer Equivalence Demonstration
 * Repository: array-pointer-equivalence
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program illustrates:
 *   1. Various array initialization patterns.
 *   2. The mathematical equivalence between array indexing and pointer arithmetic.
 *   3. The concept of contiguous memory storage in static arrays.
 *
 * Core Insight:
 *   - `B[i]`, `*(B + i)`, and `i[B]` are semantically identical expressions.
 *   - This symmetry arises from C++'s definition of array indexing: *(base + index).
 *   - Static arrays ensure compile-time memory allocation (stack segment).
 *
 * Design Objectives:
 *   - O(n) traversal for address inspection.
 *   - O(1) auxiliary space (all arrays on stack).
 *   - No heap allocation, ensuring zero runtime allocation overhead.
 *
 * Time Complexity  : O(n)
 * Space Complexity : O(1)
 */

#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Static array declarations (stack-resident, contiguous)
    int A[5];                 // Uninitialized array
    int B[5] = {1, 2, 3, 4, 5}; // Fully initialized
    int C[10] = {2, 4, 6};      // Partial initialization; rest auto-filled with 0
    int D[5] = {0};             // All elements initialized to 0
    int E[] = {1, 2, 3, 4, 5};  // Size inferred at compile time

    /*
     * Demonstration of equivalent array referencing:
     * ----------------------------------------------
     *  - B[1] → standard array indexing
     *  - 1[B] → valid since B[i] is defined as *(B + i)
     *  - *(B + 1) → explicit pointer dereference
     */
    cout << "Equivalent access of second element (index 1):\n";
    cout << "B[1]     = " << B[1] << "\n";
    cout << "1[B]     = " << 1[B] << "\n";
    cout << "*(B + 1) = " << *(B + 1) << "\n\n";

    /*
     * Printing base addresses of each element in array A.
     * ---------------------------------------------------
     * Shows contiguous memory layout where:
     * Address of A[i+1] = Address of A[i] + sizeof(int)
     */
    cout << "Memory addresses of elements in array A:\n";
    for (int i = 0; i < 5; ++i) {
        cout << "Address of A[" << i << "] = " << static_cast<const void*>(&A[i]) << '\n';
    }

    return 0;
}
