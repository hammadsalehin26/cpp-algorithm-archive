/*
 * Project: ASCII Table Generator
 * Repository: ascii-table-generator
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program prints all ASCII characters (0–255) along with their
 * corresponding integer codes.
 *
 * Design Principles:
 *   - Time Complexity: O(1) per character, O(256) overall (constant)
 *   - Space Complexity: O(1) (no auxiliary memory required)
 *   - Robust, readable, and optimized for low-level technical clarity
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); // Fast I/O
    cin.tie(nullptr);

    // ASCII characters range from 0 to 255
    for (int i = 0; i <= 255; ++i) {
        // Using char cast ensures correct character representation
        cout << "ASCII Code: " << i << " Character: " << static_cast<char>(i) << '\n';
    }

    return 0;
}
