#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Prime Number Finder
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Finds and prints all prime numbers in a given range [low, high].
 *   Optimized to check divisibility only up to sqrt(n) for efficiency.
 * Time Complexity: O((high - low) * sqrt(high))
 * Space Complexity: O(1) - no extra storage used
 */

bool isPrime(int n) {
    if (n <= 1) return false;           // 0 and 1 are not prime
    if (n <= 3) return true;            // 2 and 3 are prime
    if (n % 2 == 0 || n % 3 == 0) return false; // multiples of 2 and 3 are not prime

    // Check divisibility from 5 to sqrt(n) with step of 6 (6k ± 1 optimization)
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int main() {
    int low, high;
    cout << "Enter the lower limit: ";
    cin >> low;
    cout << "Enter the upper limit: ";
    cin >> high;

    if (low > high) {
        cerr << "Invalid range: lower limit cannot exceed upper limit.\n";
        return 1;
    }

    cout << "Prime numbers in the range [" << low << ", " << high << "]: ";
    for (int num = max(2, low); num <= high; ++num) {
        if (isPrime(num)) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
