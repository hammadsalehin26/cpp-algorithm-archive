#include <bits/stdc++.h>
using namespace std;

/*
  Optimized Factor Sum Series in C++
  - Computes sum of all factors for numbers 1 to n efficiently
  - Reduces redundant iterations by only checking up to sqrt(n)
  - Uses O(1) extra space and O(n*sqrt(n)) time
  Author: Technical style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Function to compute sum of factors of a single number
int factorSum(int n) {
    int sum = 0;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) sum += n / i; // Add complement factor if not a square
        }
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter the number of terms in series: ";
    cin >> n;

    if (n < 1) {
        cerr << "Number of terms must be at least 1." << endl;
        return 0;
    }

    int totalSum = 0;

    // Loop through 1 to n and compute sum-of-factors series
    for (int i = 1; i <= n; i++) {
        int fSum = factorSum(i);
        totalSum += fSum;

        // Print series element
        cout << fSum << "@" << i;
        if (i != n) cout << " + ";
    }

    cout << " : " << totalSum << endl;
    return 0;
}
