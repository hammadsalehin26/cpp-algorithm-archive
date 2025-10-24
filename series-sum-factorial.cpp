/*
    Project: Series Sum Calculator (i / i!)
    Repository: series-sum-factorial
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Computes the sum of the series:
            S = 1/1! + 2/2! + 3/3! + ... + n/n!
        using incremental factorial computation to optimize performance.

    Algorithmic Highlights:
        • Time Complexity: O(n) — factorials computed iteratively.
        • Space Complexity: O(1) auxiliary space.
        • Robust and precise for moderate n values.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of terms (n): ";
    cin >> n;

    double sum = 0.0;
    double factorial = 1.0; // Initialize 0! = 1

    for (int i = 1; i <= n; ++i) {
        factorial *= i;   // Incrementally compute i!
        sum += i / factorial; // Add i/i! to sum
    }

    cout << "The sum of the series is: " << sum << endl;

    /*
        Technical Highlights:
            • Avoids repeated factorial computation for each term.
            • Maintains constant auxiliary memory.
            • Clean, readable, and scalable code.
            • Ideal for numeric computation, academic exercises, and portfolio demonstration.
    */

    return 0;
}
