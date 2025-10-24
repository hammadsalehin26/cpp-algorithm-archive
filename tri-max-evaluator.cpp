/**
 * @file tri_max_evaluator.cpp
 * @brief Constant-time computation of the maximum among three integers.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program determines the largest of three user-input integers using 
 * minimal conditional comparisons. It employs constant-time arithmetic 
 * and comparison logic without auxiliary data structures.
 *
 * Design Objective:
 *   - Achieve O(1) time complexity (single-pass direct comparison).
 *   - Achieve O(1) space complexity (no dynamic or extra storage).
 *   - Demonstrate clarity, efficiency, and correctness.
 *
 * -------------------------------------------------------------------------
 * @Algorithm
 * Given three integers a, b, c:
 *     result = max(a, max(b, c))
 *
 * This leverages built-in constant-time comparison primitives,
 * yielding the greatest integer deterministically.
 */

#include <iostream>
#include <algorithm>  // for std::max
using namespace std;

/**
 * @brief Returns the greatest among three integers.
 * 
 * @param x First integer input
 * @param y Second integer input
 * @param z Third integer input
 * @return int The maximum integer value among x, y, and z.
 *
 * @note Executes in O(1) time and uses O(1) auxiliary space.
 */
inline int maxNum(int x, int y, int z) noexcept {
    return std::max({x, y, z});  // concise and branch-optimized
}

/**
 * @brief Entry point for program execution.
 *
 * Accepts three integer inputs from the user, computes the maximum,
 * and prints the result with appropriate formatting and validation.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int num1 = 0, num2 = 0, num3 = 0;

    cout << "Enter three integers (separated by spaces): ";
    if (!(cin >> num1 >> num2 >> num3)) {
        cerr << "Error: Invalid input. Please enter integers only.\n";
        return EXIT_FAILURE;
    }

    const int maximum = maxNum(num1, num2, num3);

    cout << "\n=== Tri-Max Evaluator ===\n";
    cout << "Inputs   : " << num1 << ", " << num2 << ", " << num3 << "\n";
    cout << "Maximum  : " << maximum << "\n";
    cout << "=========================\n";

    cout << "\n[Execution Complete — Tri-Max Evaluator by Hammad Salehin]\n";
    return EXIT_SUCCESS;
}
