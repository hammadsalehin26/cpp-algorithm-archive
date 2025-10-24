/*
    Project: Banana Defaulter Money Calculator
    Repository: banana-defaulter-calculator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Calculates the amount a person must pay if they cannot afford to buy w bananas,
        each subsequent banana costing k more than the previous.
        Optimized using arithmetic series sum formula.

    Algorithmic Highlights:
        • Time Complexity: O(1) — uses arithmetic sum formula
        • Space Complexity: O(1) — no extra storage needed
        • Robust input validation
*/

#include <bits/stdc++.h>
using namespace std;

// Function to compute defaulter amount
int defaulterMoney(int k, int n, int w) {
    // Input constraints check
    if (k < 1 || w < 0 || w > 1000 || n < 0 || n > 1e9) {
        cerr << "Invalid input constraints!" << endl;
        exit(0);
    }

    // Total cost using sum of first w natural numbers: k * (1 + 2 + ... + w)
    long long totalCost = static_cast<long long>(k) * w * (w + 1) / 2;

    // If the total cost is within budget, no extra payment needed
    if (totalCost <= n) return 0;

    // Otherwise, return the extra amount needed
    return static_cast<int>(totalCost - n);
}

int main() {
    int k, n, w;

    cout << "Enter cost per banana (k), initial money (n), number of bananas (w): ";
    cin >> k >> n >> w;

    int extraPayment = defaulterMoney(k, n, w);

    cout << "Extra money required: " << extraPayment << endl;

    return 0;
}
