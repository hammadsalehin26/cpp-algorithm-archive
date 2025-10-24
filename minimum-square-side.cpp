/*
 * Program: Minimum Square Side for N Rectangles
 * -----------------------------------------------------
 * Purpose:
 *   - Given N rectangles of dimensions a × b, calculate
 *     the side of the smallest square that can fit all rectangles.
 *
 * Institution: Jadavpur University
 * Technical Focus: Math, Ceil, Square Root, Area Calculation
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, N;

    // Input number of rectangles and their dimensions
    cin >> N;      // Total number of rectangles
    cin >> a >> b; // Dimensions of one rectangle

    // Calculate total area of all rectangles
    long long totalArea = static_cast<long long>(N) * a * b;

    // Minimum side of square is ceil(sqrt(totalArea))
    int side = static_cast<int>(ceil(sqrt(totalArea)));

    cout << side << endl;

    return 0;
}
