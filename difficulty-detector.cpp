/*
--------------------------------------------------------------
    Project      : Difficulty Detector
    Repository   : difficulty-detector
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Determine if a set of responses indicates a "HARD" problem
        - If at least one response is '1', output "HARD", otherwise "EASY"
        - Maintain minimal time (O(n)) and space (O(n)) complexity
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Function to check if any response indicates "hard"
inline bool isHard(const vector<int>& responses) {
    // Return true immediately on encountering a '1'
    for (int r : responses) {
        if (r == 1) return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    // Validate input size
    if (n < 1 || n > 100) {
        cerr << "Invalid number of responses.\n";
        return 0;
    }

    vector<int> responses(n);
    for (int i = 0; i < n; i++) cin >> responses[i];

    // Output result based on responses
    cout << (isHard(responses) ? "HARD" : "EASY") << "\n";

    return 0;
}
