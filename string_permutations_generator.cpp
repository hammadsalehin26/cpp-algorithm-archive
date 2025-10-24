#include <bits/stdc++.h>
using namespace std;

/*
 * Program: String Permutations Generator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Generates all permutations of a given string in two ways:
 *    1. Using backtracking with a visited array (perm)
 *    2. Using swapping method (Perm)
 *  Optimized for time (O(n!)) and space (minimal auxiliary memory).
 */

// -------------------- Method 1: Backtracking using visited array --------------------
void perm(const string &s, string &res, vector<bool> &visited, int k) {
    int n = s.length();
    if (k == n) {
        cout << res << "\n";
        return;
    }
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            res[k] = s[i];
            visited[i] = true;
            perm(s, res, visited, k + 1);
            visited[i] = false; // backtrack
        }
    }
}

// -------------------- Method 2: Swapping (classic recursive permutation) --------------------
void Perm(string &s, int l, int h) {
    if (l == h) {
        cout << s << "\n";
        return;
    }
    for (int i = l; i <= h; ++i) {
        swap(s[l], s[i]);
        Perm(s, l + 1, h);
        swap(s[l], s[i]); // backtrack
    }
}

int main() {
    string s = "ABC";

    // Backtracking approach
    string res(s.size(), ' ');
    vector<bool> visited(s.size(), false);
    cout << "Permutations using backtracking:\n";
    perm(s, res, visited, 0);

    cout << "----------------\n";

    // Swapping approach
    cout << "Permutations using swapping method:\n";
    Perm(s, 0, s.size() - 1);

    return 0;
}
