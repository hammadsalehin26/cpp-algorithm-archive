/**
 * @file unique_string_scoring.cpp
 * @brief Efficiently computes scores for three participants based on unique strings.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem:
 * - Three participants provide lists of strings.
 * - Points:
 *   - 3 points for strings unique to a participant.
 *   - 1 point for strings that appear exactly twice.
 *   - 0 points for strings that appear in all three lists.
 * -----------------------------------------------------------------------------
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;  // number of test cases
    cin >> t;

    while (t--) {
        int n; // number of strings per participant
        cin >> n;

        vector<vector<string>> participants(3, vector<string>(n));
        map<string, int> frequency; // frequency of each string across all participants

        // Input strings for each participant
        for (int p = 0; p < 3; ++p) {
            for (int i = 0; i < n; ++i) {
                cin >> participants[p][i];
                frequency[participants[p][i]]++;
            }
        }

        // Compute scores based on frequency
        vector<int> scores(3, 0);
        for (int p = 0; p < 3; ++p) {
            for (const string &s : participants[p]) {
                if (frequency[s] == 1) {
                    scores[p] += 3; // unique to this participant
                } else if (frequency[s] == 2) {
                    scores[p] += 1; // appears twice overall
                } // else 0 points for strings appearing in all three lists
            }
        }

        // Output scores
        cout << scores[0] << " " << scores[1] << " " << scores[2] << "\n";
    }

    return 0;
}
