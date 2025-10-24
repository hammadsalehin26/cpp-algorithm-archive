/**
 * @file row_width_calculator.cpp
 * @brief Calculates the total width of a row based on individual heights.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * Given n persons with heights and a threshold height h:
 * - Width = 1 if height ≤ h
 * - Width = 2 if height > h
 * Compute total width of the row.
 *
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the total width of the row.
 * 
 * @param heights Vector of individual heights
 * @param h Threshold height
 * @return int Total width
 */
int calculateRowWidth(const vector<int>& heights, int h) {
    int totalWidth = 0;
    for (int height : heights) {
        totalWidth += (height <= h) ? 1 : 2;
    }
    return totalWidth;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, h;
    cin >> n >> h;

    // Validate input constraints
    if (n < 1 || n > 1000 || h < 1 || h > 1000) {
        cerr << "Invalid input constraints!" << endl;
        return 1;
    }

    vector<int> heights(n);
    for (int i = 0; i < n; ++i) {
        cin >> heights[i];
    }

    cout << calculateRowWidth(heights, h) << "\n";

    return 0;
}
