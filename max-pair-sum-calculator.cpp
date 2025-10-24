/**
 * @file max_pair_sum_calculator.cpp
 * @brief Calculates the maximum combined sum of three pairs of integers for multiple test cases.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * - Given T test cases.
 * - Each test case contains three pairs of integers.
 * - For each test case, compute the maximum sum among the three pairs.
 *
 * Time Complexity: O(T * 3) => O(T)
 * Space Complexity: O(T)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the maximum sum among three pairs
 * 
 * @param A Vector containing first elements of the pairs
 * @param B Vector containing second elements of the pairs
 * @return int Maximum sum
 */
int lastsLong(const vector<int>& A, const vector<int>& B) {
    int maxSum = 0;
    for (int i = 0; i < 3; ++i) {
        maxSum = max(maxSum, A[i] + B[i]);
    }
    return maxSum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    // Validate the number of test cases
    if (T < 1 || T > 1000) {
        cerr << "Invalid number of test cases!" << endl;
        return 1;
    }

    vector<int> results(T, 0);

    for (int t = 0; t < T; ++t) {
        vector<int> A(3), B(3);
        for (int i = 0; i < 3; ++i) {
            cin >> A[i] >> B[i];
        }
        results[t] = lastsLong(A, B);
    }

    // Output results for all test cases
    for (int sum : results) {
        cout << sum << "\n";
    }

    return 0;
}
