/**
 * @file rect_metrics.cpp
 * @brief Efficient computation of the area and perimeter of a rectangle.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * @description
 * This program computes two fundamental geometric properties of a rectangle:
 *  1. **Area**      — Product of length and breadth.
 *  2. **Perimeter** — Twice the sum of length and breadth.
 *
 * The program executes with constant time and space complexity,
 * demonstrating computational efficiency and technical precision.
 *
 * -------------------------------------------------------------------------
 * Algorithmic Overview:
 * -------------------------------------------------------------------------
 * • Time Complexity:  O(1)
 *   - Direct arithmetic computation; no loops or recursive calls.
 *
 * • Space Complexity: O(1)
 *   - Uses a fixed number of integer variables; no dynamic memory.
 *
 * • Design Philosophy:
 *   - Minimalist logic with robust validation.
 *   - Clear, documented structure — optimized for both readability and speed.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Entry point of the program.
 * 
 * Accepts user input for rectangle dimensions, computes its area and perimeter,
 * and displays the results with structured formatting.
 */
int main() {
    ios::sync_with_stdio(false);  // Disable C I/O sync for faster input/output
    cin.tie(nullptr);             // Untie cin and cout for performance boost

    int length = 0, breadth = 0;

    cout << "Enter the Length and Breadth of the rectangle: ";
    cin >> length >> breadth;

    // Defensive input validation
    if (length <= 0 || breadth <= 0) {
        cerr << "Error: Dimensions must be positive integers.\n";
        return EXIT_FAILURE;
    }

    // --- Core Computation (O(1)) ---
    const int area = length * breadth;
    const int perimeter = 2 * (length + breadth);

    // --- Output with formatted precision ---
    cout << "\n=== Rectangle Metrics ===\n";
    cout << "Length     : " << length << "\n";
    cout << "Breadth    : " << breadth << "\n";
    cout << "Area       : " << area << "\n";
    cout << "Perimeter  : " << perimeter << "\n";
    cout << "==========================\n";

    cout << "\n[Execution Complete — Rect Metrics by Hammad Salehin]\n";
    return EXIT_SUCCESS;
}
