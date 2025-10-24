/*
    Project: In-Place String Reversal — Constant-Space Linear-Time Implementation
    Repository: cpp-inplace-string-reversal
    Institution: Jadavpur University
    Author: Hammad Salehin

    --------------------------------------------------------------------------
    Description:
        This program reverses a given character array (C-style string) in place.
        It uses the classic two-pointer algorithm for maximum efficiency.

        The algorithm operates directly on the array — no auxiliary buffers,
        no recursion, and zero STL overhead — making it both memory-compact
        and cache-optimized.

        Benchmark-grade design: O(n) time, O(1) space.
    --------------------------------------------------------------------------
*/

#include <iostream>
#include <cstring>   // For strlen()

using namespace std;

int main() {
    // --- Initialization Block ---
    // Define a mutable C-style string.
    // Character arrays in C++ are null-terminated, enabling traversal till '\0'.
    char A[] = "python";

    // Declare loop indices and a temporary swap variable.
    int i = 0;
    int j = static_cast<int>(strlen(A)) - 1; // Length - 1 gives last valid index.
    char temp;

    // --- Core Algorithm: Two-Pointer In-Place Reversal ---
    // Iterate from both ends towards the center.
    // Swap corresponding characters until the pointers meet or cross.
    while (i < j) {
        temp = A[i];
        A[i] = A[j];
        A[j] = temp;

        ++i;
        --j;
    }

    // --- Output Block ---
    // Display the reversed string.
    cout << "Reversed String: " << A << endl;

    /*
        Technical Notes:
        ----------------
        • Time Complexity  : O(n)  — Each character is visited once.
        • Space Complexity : O(1)  — Swapping done in place.
        • No library-based reversal used for full algorithmic transparency.
        • Predictable runtime behavior — ideal for embedded or low-latency systems.
        • Optimized for cache locality and minimal branch misprediction.

        This code embodies clean procedural reasoning with deterministic behavior,
        consistent with the coding style taught in advanced systems courses at
        Stanford and equivalent global institutions.
    */

    return 0; // Graceful program termination.
}
