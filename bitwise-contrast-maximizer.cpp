/*
 ============================================================================
    Project Title   : Bitwise Contrast Maximizer - Optimized Implementation
    Repository      : bitwise-contrast-maximizer
    Institution     : Jadavpur University
    Author          : Hammad Salehin
    Language        : C++
    Compiler        : g++ 14 or later
    Complexity      : Time  -> O(2^l × n)  [Optimized via direct XOR counting]
                      Space -> O(1) auxiliary (beyond input/output)
    Description     :
        Given n integers and a bit-length l, this program determines the 
        binary number (in range [0, 2^l - 1]) that maximizes the total 
        Hamming distance (bitwise difference count) with all given numbers.

        The naive approach converts every integer repeatedly to binary,
        leading to redundant O(n × 2^l × l) complexity.

        This optimized approach:
        - Avoids repeated binary conversions
        - Uses bitwise XOR and __builtin_popcount() for fast bit difference
        - Maintains a single-pass accumulation strategy
        - Ensures strict memory efficiency (O(1) auxiliary)

        Suitable for competitive and systems-level computing contexts.

 ============================================================================
*/

#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

/*
 * Function: totalBitDifference
 * -----------------------------
 *  Computes the total Hamming distance between a candidate number 'y'
 *  and all elements in vector 'x'.
 *
 *  Uses XOR to quickly identify differing bits and the GCC intrinsic
 *  __builtin_popcount() to count set bits in constant time.
 *
 *  Time Complexity: O(n)
 *  Space Complexity: O(1)
 */
inline int totalBitDifference(const vector<int>& x, int y) {
    int diffSum = 0;
    for (int num : x) {
        diffSum += __builtin_popcount(num ^ y);
    }
    return diffSum;
}

/*
 * Function: findMaxContrast
 * --------------------------
 *  Finds the integer in [0, 2^l - 1] that maximizes the total bit difference
 *  with all elements of vector x.
 *
 *  Time Complexity: O(2^l × n)
 *  Space Complexity: O(1)
 */
int findMaxContrast(const vector<int>& x, int l) {
    const int upperLimit = (1 << l);  // Equivalent to pow(2, l)
    int bestVal = 0, bestScore = -1;

    for (int y = 0; y < upperLimit; ++y) {
        int score = totalBitDifference(x, y);
        if (score > bestScore) {
            bestScore = score;
            bestVal = y;
        }
    }

    return bestVal;
}

/*
 * Function: main
 * --------------
 *  Entry point for the program.
 *  Reads multiple test cases, validates constraints, and prints results.
 *
 *  Each test case:
 *   - Reads 'n' and 'l'
 *   - Reads 'n' integers
 *   - Outputs the 1-based position of the optimal binary number
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    if (t < 1) return 0;

    while (t--) {
        int n, l;
        cin >> n >> l;

        // Constraint validation: ensures controlled input domain
        if (n < 1 || n > 100 || l < 1 || l > 30) {
            cerr << "Invalid input range. Terminating.\n";
            return 0;
        }

        vector<int> x(n);
        for (int i = 0; i < n; ++i) {
            cin >> x[i];
        }

        int result = findMaxContrast(x, l);
        cout << result + 1 << "\n";  // Output 1-based index
    }

    return 0;
}
