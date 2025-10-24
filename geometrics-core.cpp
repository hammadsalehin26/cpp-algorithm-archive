/**
 * @file geometrics_core.cpp
 * @brief High-performance computation of rectangle area and perimeter.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * @description
 * This program calculates the **area** and **perimeter** of a rectangle 
 * given its dimensions — length and breadth.
 *
 * -------------------------------------------------------------------------
 * Algorithmic Overview:
 * -------------------------------------------------------------------------
 * • Time Complexity:  O(1)
 *   Each operation (multiplication and addition) executes in constant time.
 *
 * • Space Complexity: O(1)
 *   Only a constant number of integer variables are used.
 *
 * • Key Principles:
 *   - Function modularity enhances readability and reuse.
 *   - No dynamic memory allocation for efficiency.
 *   - Consistent input validation ensures robust execution.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the area of a rectangle.
 *
 * @param length Length of the rectangle (must be non-negative).
 * @param breadth Breadth of the rectangle (must be non-negative).
 * @return int Area of the rectangle.
 *
 * @note
 * Formula used: Area = length × breadth
 */
inline int computeArea(int length, int breadth) noexcept {
    return length * breadth;
}

/**
 * @brief Computes the perimeter of a rectangle.
 *
 * @param length Length of the rectangle.
 * @param breadth Breadth of the rectangle.
 * @return int Perimeter of the rectangle.
 *
 * @note
 * Formula used: Perimeter = 2 × (length + breadth)
 */
inline int computePerimeter(int length, int breadth) noexcept {
    return 2 * (length + breadth);
}

/**
 * @brief Driver function for the geometric computations.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int length = 0, breadth = 0;

    cout << "Enter the Length and Breadth of the rectangle: ";
    cin >> length >> breadth;

    // Input validation
    if (length <= 0 || breadth <= 0) {
        cerr << "Error: Dimensions must be positive integers.\n";
        return EXIT_FAILURE;
    }

    // Core computations
    const int area = computeArea(length, breadth);
    const int perimeter = computePerimeter(length, breadth);

    // Display results with precise formatting
    cout << "\n--- Rectangle Metrics ---\n";
    cout << "Length     : " << length << "\n";
    cout << "Breadth    : " << breadth << "\n";
    cout << "Area       : " << area << "\n";
    cout << "Perimeter  : " << perimeter << "\n";
    cout << "--------------------------\n";

    cout << "\n[Execution Complete — Geometrics Core by Hammad Salehin]\n";
    return EXIT_SUCCESS;
}
