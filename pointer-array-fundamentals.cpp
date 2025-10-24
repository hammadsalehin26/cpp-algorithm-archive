/*
 * Project: Pointer-Array Fundamentals
 * Repository: pointer-array-fundamentals
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program demonstrates:
 *   1. The concept of array decay into a pointer when passed to a function.
 *   2. How modifications via pointers reflect in the original array.
 *   3. The limitation of sizeof() within function scope due to pointer decay.
 *
 * Design Focus:
 *   - O(n) traversal and modification
 *   - O(1) auxiliary space usage
 *   - Zero heap allocation (stack-resident data)
 *   - Demonstrates cache-coherent sequential access
 *
 * Time Complexity  : O(n)
 * Space Complexity : O(1)
 */

#include <iostream>  // Standard C++ I/O
using namespace std;

/*
 * Function: fun
 * -------------
 * Accepts an integer pointer (decayed array) and modifies the first element.
 * Demonstrates that sizeof(A) inside this function yields pointer size
 * rather than full array size, as array-to-pointer decay occurs.
 */
void fun(int *A, int n) {
    A[0] = 15;  // Directly modifies the first element of the original array

    cout << "\nElements inside function scope:\n";
    for (int i = 0; i < n; ++i) {
        cout << A[i] << ' ';
    }
    cout << "\n";

    // Demonstrates array decay — sizeof(A) now returns size of a pointer
    cout << "\nsizeof(A)/sizeof(int) inside function = "
         << sizeof(A) / sizeof(int) << " (pointer context)\n";
}

int main() {
    ios::sync_with_stdio(false);  // Faster I/O operations
    cin.tie(nullptr);

    // Static array initialization in stack memory (cache-friendly)
    int A[] = {2, 4, 6, 8, 10};
    constexpr int n = sizeof(A) / sizeof(A[0]);

    // Call function passing base address of array (decays to int*)
    fun(A, n);

    cout << "\nsizeof(A)/sizeof(int) in main = "
         << sizeof(A) / sizeof(int) << " (array context)\n";

    cout << "\nElements inside main after function call:\n";
    for (int x : A) {
        cout << x << ' ';
    }
    cout << "\n";

    return 0;
}
