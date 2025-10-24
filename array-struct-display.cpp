/*
 * Project: Structured Array Display
 * Repository: array-struct-display
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program defines a lightweight structure `Array` to encapsulate
 * static integer arrays, their declared capacity, and current logical length.
 *
 * It demonstrates efficient traversal and display of elements with:
 *   - O(n) linear time complexity for iteration
 *   - O(1) auxiliary space usage
 *
 * The design emphasizes cache locality, compile-time memory binding,
 * and zero dynamic allocation overhead.
 *
 * Time Complexity  : O(n)
 * Space Complexity : O(1)
 */

#include <iostream>  // For standard input/output stream operations
using namespace std;

// Structure to represent an integer array with meta attributes
struct Array {
    int A[20];   // Fixed-size array stored in stack (cache-optimized)
    int size;    // Maximum capacity of the array
    int length;  // Number of valid elements in the array
};

/*
 * Function: display
 * -----------------
 * Prints the elements of the array up to its logical length.
 * Accepts the structure by const reference to avoid unnecessary copying.
 */
void display(const Array &arr) {
    cout << "\nElements are:\n";
    for (int i = 0; i < arr.length; ++i) {
        cout << arr.A[i] << ' ';
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);  // Faster I/O
    cin.tie(nullptr);

    // Static initialization of structure using aggregate initialization
    Array arr = {{2, 3, 4, 5, 6}, 20, 5};

    // Display current array contents
    display(arr);

    return 0;
}
