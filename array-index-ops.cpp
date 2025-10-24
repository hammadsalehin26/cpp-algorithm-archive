/*
 * Project: Array Index Operations
 * Repository: array-index-ops
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program demonstrates fundamental static array manipulation in C++
 * with zero auxiliary memory overhead and constant-time performance.
 *
 * It modifies a specific array element and computes the sum of two indexed values.
 * The code is intentionally minimal to highlight low-level control over memory and data.
 *
 * Time Complexity:  O(1)  — constant-time operations on fixed-size array.
 * Space Complexity: O(1)  — no dynamic allocation; array stored on stack.
 */

#include <iostream>  // Standard I/O operations
using namespace std;

int main() {
    ios::sync_with_stdio(false);  // Disable sync with C stdio for micro-optimizations
    cin.tie(nullptr);             // Untie cin/cout for faster console I/O

    // Static initialization of an integer array — allocated in stack memory.
    int numArray[] = {1, 2, 3, 4, 5, 6};

    // Direct modification of array element at index 0 (first element).
    numArray[0] = 20;

    // Compute the sum of the 4th element (index 3) and updated 1st element (index 0).
    // Access time for each index is O(1) due to direct memory addressing.
    int result = numArray[3] + numArray[0];

    // Output the computed result to console.
    cout << result << '\n';

    return 0;
}
