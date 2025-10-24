/*
 ============================================================================
    Project Title   : Binary Love Analyzer - Optimized Time & Space Version
    Repository      : binary-love-analyzer
    Institution     : Jadavpur University
    Author          : Hammad Salehin
    Language        : C++
    Compiler        : g++ 14 or later
    Complexity      : Time  -> O(N) per test case
                      Space -> O(1) auxiliary
    Description     :
        This program processes multiple test cases where each test case 
        provides an integer N (string length) and a binary string S.
        
        For each case:
        - Count occurrences of '0' and '1'.
        - Determine the smaller of the two counts.
        - Output (min(zeroCount, oneCount) - 1) unless that value is negative,
          in which case output 0.

        Designed for competitive programming, the implementation emphasizes:
        - Minimal memory overhead (no redundant string copies)
        - Tight loop optimization (single traversal per test case)
        - Clear modular structure and readability

 ============================================================================
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

/*
 * Function: analyzeBinaryString
 * -----------------------------
 *  Computes the number of '0's and '1's in the binary string
 *  and returns the computed "love" value based on the given logic.
 *
 *  Time Complexity: O(N)
 *  Space Complexity: O(1)
 */
int analyzeBinaryString(const string& S) {
    int zeroCount = 0, oneCount = 0;

    // Single traversal: count zeros and ones directly
    for (char c : S) {
        if (c == '0') ++zeroCount;
        else if (c == '1') ++oneCount;
    }

    int minCount = min(zeroCount, oneCount);
    if (minCount == 0) return 0;
    return minCount - 1;
}

/*
 * Function: main
 * --------------
 *  Entry point of the program.
 *  Reads T test cases and outputs the result for each.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long T;  // Number of test cases
    cin >> T;

    vector<int> N(T);
    vector<string> S(T);

    // Input Phase
    for (long long i = 0; i < T; ++i) {
        cin >> N[i] >> S[i];
    }

    // Processing Phase
    for (long long i = 0; i < T; ++i) {
        cout << analyzeBinaryString(S[i]) << "\n";
    }

    return 0;
}
