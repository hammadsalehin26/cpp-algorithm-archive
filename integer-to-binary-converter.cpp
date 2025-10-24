/*
 * Project: Integer to Binary Converter
 * Repository: integer-to-binary-converter
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program converts a given non-negative integer into its
 * binary representation and prints it as a string of 0s and 1s.
 *
 * Design Principles:
 *   - Time Complexity: O(log n) — proportional to number of bits
 *   - Space Complexity: O(log n) — stores binary digits in a vector
 *   - Professional-grade code with clear, robust comments
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to convert integer to binary vector (least-significant-bit first)
vector<int> toBinary(int n) {
    if (n == 0) return {0}; // Special case for 0
    vector<int> binary;
    while (n > 0) {
        binary.push_back(n % 2);
        n /= 2;
    }
    reverse(binary.begin(), binary.end()); // Most-significant-bit first
    return binary;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cerr << "Error: Only non-negative integers are allowed.\n";
        return 1;
    }

    vector<int> binary = toBinary(n);

    cout << "Binary representation: ";
    for (int bit : binary) {
        cout << bit;
    }
    cout << '\n';

    return 0;
}
