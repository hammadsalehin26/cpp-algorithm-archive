/*
 * Project: Alternating Series Sum
 * Repository: alternating_series_sum_cpp
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Computes the sum of the series:
 * S = -1 + 2 - 3 + 4 - 5 + ... ± n
 * in O(1) time using mathematical insight.
 *
 * Author: Hammad Salehin
 */

#include <iostream>
using namespace std;

// Function to compute the sum of series: -1 + 2 - 3 + 4 - ... ± n
long long seriesSum(long long n) {
    /*
     * Observation:
     * Odd n: sum = -((n+1)/2)
     * Even n: sum = n/2
     * Reasoning:
     *   Positive numbers: 2,4,6,... form n/2 terms if n even, (n-1)/2 if n odd
     *   Negative numbers: 1,3,5,... form n/2 terms if n even, (n+1)/2 if n odd
     * So sum can be derived directly without iteration
     */
    if (n % 2 == 0)
        return n / 2;           // Even n
    else
        return -((n + 1) / 2);  // Odd n
}

int main() {
    long long n;
    cout << "Enter the value of n: ";
    cin >> n;

    cout << "Series Sum: " << seriesSum(n) << endl;

    return 0;
}
