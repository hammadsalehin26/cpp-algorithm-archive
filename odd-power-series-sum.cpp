/*
    Project: Odd Power Series Sum Calculator
    Repository: odd-power-series-sum
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Computes the sum of the series:
            S = x + x^3/3! + x^5/5! + ... (n terms)
        using optimized iterative computation to avoid repeated factorial
        and power calculations.

    Algorithmic Highlights:
        • Incremental computation of each term.
        • Time Complexity: O(n)
        • Space Complexity: O(1)
        • Robust and numerically stable for moderate x and n.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    double x;

    cout << "Enter the number of terms in series: ";
    cin >> n;
    cout << "Enter the value of x: ";
    cin >> x;

    double sum = 0.0;
    double term = x; // First term (x^1 / 1!)
    sum += term;

    // Compute remaining terms iteratively
    for (int i = 1; i < n; ++i) {
        // Each term: term *= x^2 / ((2i)*(2i+1))
        term = term * x * x / ( (2*i) * (2*i + 1) );
        sum += term;
    }

    cout << "The sum of the series: " << sum << endl;

    /*
        Technical Highlights:
            • Avoids repetitive factorial and pow computations.
            • Maintains constant auxiliary memory usage.
            • Efficient, clean, and scalable to large n (subject to floating-point limits).
            • Suitable for academic, research, and portfolio purposes.
    */

    return 0;
}
