// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: Calculates the minimum number of steps to reach a target using steps of size 1 to 5 efficiently.

#include <bits/stdc++.h>
using namespace std;

// Function to calculate minimum steps to reach 'x' using largest possible steps first
int stepForward(int x) {
    if(x < 0) return 0; // Negative steps not allowed

    int steps = 0;
    // Use greedy approach: start from largest step size (5) down to 1
    for(int step = 5; step >= 1; --step) {
        steps += x / step; // Add quotient to steps
        x %= step;          // Reduce x by the used steps
    }
    return steps;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;

    // Validate input
    if(x < 1 || x > 1000000) {
        cerr << "Input out of valid range [1, 1000000].\n";
        return 1;
    }

    // Output the minimum number of steps
    cout << stepForward(x) << "\n";
    return 0;
}
