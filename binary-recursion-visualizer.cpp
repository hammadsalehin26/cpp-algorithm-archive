/**
 * @file binary_recursion_visualizer.cpp
 * @brief Demonstrates a binary recursive expansion with controlled space usage.
 *
 * Developed with algorithmic precision and design clarity by a student of Jadavpur University.
 *
 * Core Objective:
 *   To visualize how a binary recursive function expands.
 *
 * Function Definition:
 *   fun(n):
 *     - If n > 0:
 *         print n
 *         recursively call fun(n-1) twice
 *
 * Concept:
 *   This function generates a full binary recursion tree of depth `n`,
 *   printing values in a pre-order pattern.
 *
 * Time Complexity:  O(2^n)  → Each call generates two subcalls.
 * Space Complexity: O(n)    → Maximum call stack depth (one per level).
 *
 * Optimization Approach:
 *   - Use iterative I/O (iostream) over printf for consistency.
 *   - Avoid unnecessary global variables or state.
 *   - Minimize function call overhead via tail return.
 */

#include <iostream>
using namespace std;

/**
 * @brief Recursively prints values in a binary recursive pattern.
 * 
 * The pattern expansion can be visualized as:
 * 
 * For n = 3:
 * fun(3)
 * ├── print(3)
 * ├── fun(2)
 * │   ├── print(2)
 * │   ├── fun(1)
 * │   │   ├── print(1)
 * │   ├── fun(1)
 * │       ├── print(1)
 * ├── fun(2)
 *     ├── print(2)
 *     ├── fun(1)
 *     │   ├── print(1)
 *     ├── fun(1)
 *         ├── print(1)
 */
void fun(int n)
{
    if (n <= 0)
        return;

    cout << n << " ";

    // Left recursive call
    fun(n - 1);

    // Right recursive call
    fun(n - 1);
}

/**
 * @brief Entry point — executes the recursive function with example input.
 */
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 3; // Example depth value
    fun(n);

    return 0;
}
