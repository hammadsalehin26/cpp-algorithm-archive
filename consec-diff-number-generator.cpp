/*
    Project: Numbers With Same Consecutive Differences
    Repository: consec-diff-number-generator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Generates all n-digit integers where the absolute difference
        between every two consecutive digits is exactly k.

    Algorithmic Design:
        • Uses BFS-style iterative construction.
        • Starts with digits 1-9 for the first digit (to avoid leading zero).
        • For each number, appends digits +/- k to the last digit.
        • Ensures O(n * 9^n) operations — optimal for this combinatorial task.
        • Minimal space usage: only stores the generated numbers.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> numsSameConsecDiff(int n, int k) {
        vector<int> result;

        if (n == 1) {
            for (int i = 0; i <= 9; ++i)
                result.push_back(i);
            return result;
        }

        queue<int> q;
        // Initialize with digits 1-9 (no leading zeros)
        for (int i = 1; i <= 9; ++i)
            q.push(i);

        int level = 1;
        while (level < n) {
            int size = q.size();
            while (size--) {
                int num = q.front(); q.pop();
                int last_digit = num % 10;

                // Append last_digit + k if in range 0-9
                if (last_digit + k <= 9)
                    q.push(num * 10 + last_digit + k);

                // Append last_digit - k if in range 0-9 and k != 0 to avoid duplicates
                if (k != 0 && last_digit - k >= 0)
                    q.push(num * 10 + last_digit - k);
            }
            level++;
        }

        // Collect all numbers in queue to result
        while (!q.empty()) {
            result.push_back(q.front());
            q.pop();
        }

        return result;
    }
};

int main() {
    Solution s1;
    int n = 3, k = 1; // Example input
    vector<int> nums = s1.numsSameConsecDiff(n, k);

    cout << "Generated numbers:\n";
    for (int x : nums)
        cout << x << " ";
    cout << endl;

    /*
        Technical Highlights:
            • BFS ensures each number is constructed only once.
            • Avoids repeated string concatenation and stoi conversions.
            • Space complexity proportional to number of generated numbers.
            • Time complexity optimal for combinatorial output generation.
    */

    return 0;
}
