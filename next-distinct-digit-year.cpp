/*
 * Project: Next Distinct Digit Year
 * Repository: next-distinct-digit-year
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Given a year, this program finds the next year where all digits are distinct.
 * Efficiently checks each candidate year using a boolean digit marker.
 *
 * Design Principles:
 *   - Time Complexity: O(log n) per year (number of digits in the year)
 *   - Space Complexity: O(1) additional memory
 *   - Clear, professional-grade logic using digit presence array
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to check if all digits of a number are distinct
bool hasDistinctDigits(int n) {
    bool digits[10] = {false}; // Tracks if a digit has occurred
    while (n > 0) {
        int rem = n % 10;
        if (digits[rem]) return false; // Digit repeated
        digits[rem] = true;
        n /= 10;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int year;
    cin >> year;

    if (year < 1 || year > 9000) {
        cerr << "Year must be in range [1, 9000]\n";
        return 1;
    }

    int nextYear = year + 1;

    // Iterate until a year with distinct digits is found
    while (true) {
        if (hasDistinctDigits(nextYear)) {
            cout << nextYear << '\n';
            break;
        }
        ++nextYear;
    }

    return 0;
}
