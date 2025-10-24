/*
 * Project: Binary Operations Counter
 * Repository: bitwise-operations-counter
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program reads a series of operations represented as strings
 * containing '+' and '-' symbols. It computes the cumulative effect:
 *   - '+' increments the total by 1
 *   - '-' decrements the total by 1
 *
 * Time Complexity:  O(n)  - single pass over all operations
 * Space Complexity: O(n)  - storing n strings
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to compute the effect of a single operation string
inline int operationEffect(const string &op) {
    // Check first character for efficiency, as only '+' or '-' affects result
    if (op[0] == '+') return 1;
    if (op[0] == '-') return -1;
    return 0; // If no operation found
}

int main() {
    int n;
    cin >> n;

    vector<string> operations(n);
    for (int i = 0; i < n; i++)
        cin >> operations[i];

    int total = 0;
    for (const auto &op : operations)
        total += operationEffect(op);

    cout << total << endl;

    return 0;
}
