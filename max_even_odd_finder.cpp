/**
 * @file max_even_odd_finder.cpp
 * @brief Finds the maximum even and odd integers from a given list efficiently.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Reads 'n' integers, iterates once to compute the maximum even and odd numbers.
 * Achieves optimal time and space complexity using constant extra memory.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — Single pass through array
 * Space : O(1) — Only uses a few integer variables
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter the number of integers: ";
    cin >> n;

    if (n <= 0) {
        cout << "No integers to process.\n";
        return 0;
    }

    int maxEven = INT_MIN;  // Initialize to smallest possible integer
    int maxOdd  = INT_MIN;  // Initialize to smallest possible integer

    cout << "Enter the integers:\n";

    for (int i = 0; i < n; ++i) {
        int num;
        cin >> num;

        // Update maximum even or odd number
        if (num % 2 == 0) {
            maxEven = max(maxEven, num);
        } else {
            maxOdd = max(maxOdd, num);
        }
    }

    // Display results
    if (maxEven != INT_MIN)
        cout << "Maximum even value: " << maxEven << "\n";
    else
        cout << "No even numbers found.\n";

    if (maxOdd != INT_MIN)
        cout << "Maximum odd value: " << maxOdd << "\n";
    else
        cout << "No odd numbers found.\n";

    return 0;
}
