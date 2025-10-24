#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Efficient Product Sum Calculator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 * This program reads pairs of integers (n, m) and computes the sum of "1s" obtained
 * from dividing the product of each pair by 2 and 3 using a specific rule. The computation
 * is optimized for minimal time and space complexity.
 */

int main() {
    int num; 
    cin >> num;  // number of test cases

    // Direct storage of inputs and results using minimal memory
    vector<int> result(num, 0);

    for (int i = 0; i < num; ++i) {
        int n, m;
        cin >> n >> m;

        int product = n * m;

        // Compute quotient for 3 and remainder
        int q3 = product / 3;
        int rem = product % 3;

        // Handle special remainder condition as per given rules
        if (rem == 1 && q3 > 0) {
            // Adjust q3 and rem to maximize sum
            rem += 3;
            q3--;
        }

        // Compute quotient for 2
        int q2 = rem / 2;

        // Sum contribution: each quotient contributes 1
        result[i] = q3 + q2;
    }

    // Output results
    for (int i = 0; i < num; ++i) {
        cout << result[i] << endl;
    }

    return 0;
}
