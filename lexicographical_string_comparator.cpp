#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Lexicographical String Comparator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Compares two strings lexicographically ignoring case.
 *  Outputs:
 *    0  -> strings are equal
 *    1  -> first string is lexicographically greater
 *   -1  -> first string is lexicographically smaller
 * Optimized for minimal time (O(n)) and minimal auxiliary space.
 */

int compareLexicographically(const string &a, const string &b) {
    int n = a.size();
    if (n != b.size() || n < 1 || n > 100) // validation for constraints
        exit(0);

    for (int i = 0; i < n; ++i) {
        char c1 = tolower(a[i]);
        char c2 = tolower(b[i]);

        if (c1 < c2) return -1; // first string is smaller
        if (c1 > c2) return 1;  // first string is greater
    }
    return 0; // strings are equal
}

int main() {
    string a, b;
    cin >> a >> b;

    int result = compareLexicographically(a, b);
    cout << result << "\n";

    return 0;
}
