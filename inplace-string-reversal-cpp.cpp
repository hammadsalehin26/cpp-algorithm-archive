/*
    Project: In-Place String Reversal — Optimized Constant-Space Implementation
    Repository: inplace-string-reversal-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program reverses a given string directly within its memory footprint,
        achieving minimal time and space overhead.

        The algorithm swaps characters symmetrically from both ends until the
        midpoint is reached — ensuring O(n) time complexity and O(1) auxiliary space.

        Demonstrated on the string "python".

    Technical Highlights:
        • Time Complexity  → O(n)
        • Space Complexity → O(1)
        • Approach         → Two-pointer in-place reversal
*/

#include <iostream>
#include <cstring>   // For strlen()
using namespace std;

int main() {
    // Input string to reverse (modifiable character array)
    char str[] = "python";

    /*
        Compute the effective length of the string.
        strlen() runs in O(n) time and does not include the null terminator.
    */
    int length = strlen(str);

    /*
        Two-pointer approach:
        → 'start' begins from the first character.
        → 'end' begins from the last character.
        → Swap and move inward until pointers meet.
    */
    for (int start = 0, end = length - 1; start < end; ++start, --end) {
        // Constant-time swap using a temporary variable
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
    }

    // Display result using standard C++ output stream
    cout << "Original string reversed: " << str << endl;

    /*
        Key Insight:
        - The operation modifies the string in place (no secondary buffer).
        - Constant space usage → O(1)
        - Linear traversal → O(n)
        - Perfect for embedded or low-memory environments.
    */

    return 0; // Successful termination
}
