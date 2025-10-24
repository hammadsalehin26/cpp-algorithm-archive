#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Perfect Number Checker
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Checks whether a given number is a perfect number.
 *  A perfect number is equal to the sum of its proper divisors.
 *  Optimized to run in O(sqrt(n)) time for efficiency.
 */

// Function to calculate sum of proper divisors of n
int sumProperDivisors(int n) {
    if (n <= 1) return 0; // Edge case: 1 has no proper divisors

    int sum = 1; // 1 is always a proper divisor
    int sqrtN = sqrt(n);

    // Loop only up to sqrt(n) to reduce iterations
    for (int i = 2; i <= sqrtN; i++) {
        if (n % i == 0) {
            sum += i;
            int pairedDiv = n / i;
            if (pairedDiv != i) sum += pairedDiv; // Avoid double-counting squares
        }
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Check if the sum of proper divisors equals the number
    if (sumProperDivisors(n) == n && n != 0)
        cout << n << " is a Perfect Number!!" << endl;
    else
        cout << n << " is not a Perfect Number!!" << endl;

    return 0;
}
