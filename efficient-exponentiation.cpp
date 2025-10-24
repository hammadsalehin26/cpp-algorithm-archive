#include <bits/stdc++.h>
using namespace std;

/*
  Efficient Exponentiation in C++
  - Implements both naive recursion and optimized binary exponentiation
  - O(log n) time complexity for optimized version
  - Minimal auxiliary space and stack usage
  Author: Technical style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Naive recursive power calculation (O(n) time)
int naivePower(int base, int exponent) {
    if (exponent == 0) return 1;
    return base * naivePower(base, exponent - 1);
}

// Optimized binary exponentiation (O(log n) time)
int fastPower(int base, int exponent) {
    if (exponent == 0) return 1;

    int half = fastPower(base, exponent / 2);

    if (exponent % 2 == 0) {
        return half * half;
    } else {
        return base * half * half;
    }
}

int main() {
    int base = 3, exponent = 4;

    // Compute power using naive recursion
    int resultNaive = naivePower(base, exponent);

    // Compute power using optimized binary exponentiation
    int resultFast = fastPower(base, exponent);

    cout << "Naive Power Result: " << resultNaive << endl;
    cout << "Fast Power Result: " << resultFast << endl;

    return 0;
}
