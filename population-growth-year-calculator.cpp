/*
 * Project: Population Growth Year Calculator
 * Repository: population-growth-year-calculator
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program calculates the minimum number of years required for a
 * population with initial value 'a' growing at 3x per year to surpass
 * a population with initial value 'b' growing at 2x per year.
 *
 * Design Principles:
 *   - Time Complexity: O(log(a,b)) using logarithmic computation
 *   - Space Complexity: O(1) (constant memory)
 *   - Avoids iterative multiplication to reduce computational overhead
 *   - Robust input validation
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to compute minimal years required
int afterYears(int a, int b) {
    // Input validation
    if (a < 1 || a > b || b < 1 || b > 10) {
        cerr << "Invalid input. Ensure: 1 <= a <= b <= 10\n";
        exit(1);
    }

    // Using logarithms to solve: a * 3^i > b * 2^i
    // i * log(3/2) > log(b/a) => i = ceil(log(b/a) / log(3/2))
    double ratio = static_cast<double>(b) / a;
    double logBase = log(3.0 / 2.0);
    int years = static_cast<int>(ceil(log(ratio) / logBase));

    return years;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cout << "Enter initial values of populations a and b: ";
    cin >> a >> b;

    int result = afterYears(a, b);
    cout << "Minimum years for population a to surpass b: " << result << '\n';

    return 0;
}
