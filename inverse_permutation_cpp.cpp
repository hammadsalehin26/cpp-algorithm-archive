#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Exchanging Gifts (Inverse Permutation)
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Given a permutation vector 'p', the program finds the inverse permutation.
 *   For each position i (1-based), output fd[i] such that p[fd[i]-1] = i.
 * Time Complexity: O(n) - single pass through the array
 * Space Complexity: O(n) - vector for output
 * Notes:
 *   - Robust input validation for n
 *   - Modern C++ usage with vectors
 *   - Professional and clean coding style
 */

vector<int> exchangingGifts(const vector<int>& p) {
    int n = p.size();
    vector<int> fd(n, 0); // Store the inverse permutation
    for (int i = 0; i < n; i++) {
        // p[i] is in range 1..n, map it to its position
        fd[p[i] - 1] = i + 1; // Store 1-based index
    }
    return fd;
}

int main() {
    int n;
    cin >> n;

    // Input validation
    if (n < 1 || n > 100) {
        cerr << "Invalid input size. Must be 1 <= n <= 100.\n";
        return 1;
    }

    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
        if (p[i] < 1 || p[i] > n) {
            cerr << "Invalid permutation value. Must be in range 1 to n.\n";
            return 1;
        }
    }

    vector<int> fd = exchangingGifts(p);

    // Output the inverse permutation
    for (int i = 0; i < n; i++) {
        cout << fd[i] << " ";
    }
    cout << endl;

    return 0;
}
