/**
 * @file even_weight_split_checker.cpp
 * @brief Determines if a given weight can be split into two even parts.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * - Input: Integer weight w (1 <= w <= 100)
 * - Output: "YES" if w can be split into two even integers (>0), else "NO"
 *
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Prints whether the given weight can be split into two even parts
 * 
 * @param w Weight of the object
 */
void ptResult(int w) {
    // Validate input range
    if (w < 1 || w > 100) {
        cerr << "Invalid input!" << endl;
        exit(1);
    }

    // Condition for splitting into two even positive parts
    // Weight must be even and not equal to 2
    if (w % 2 == 0 && w != 2) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int w;
    cin >> w;
    ptResult(w);

    return 0;
}
