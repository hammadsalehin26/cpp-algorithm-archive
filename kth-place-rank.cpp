/**
 * @file kth_place_rank.cpp
 * @brief Determines the effective rank of the k-th participant in a contest.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Reads scores of n participants and determines how many participants
 * advance (or share the rank) based on the score of the k-th participant.
 * Ensures efficient handling for up to n=50 participants with O(n) time.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — single pass over scores
 * Space : O(n) — storing participant scores
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    // Input validation
    if (n < 1 || n > 50 || k < 1 || k > n) {
        cerr << "Invalid input.\n";
        return 1;
    }

    vector<int> scores(n);
    for (int i = 0; i < n; ++i) {
        cin >> scores[i];
    }

    int kthScore = scores[k - 1]; // Score of the k-th participant
    int rankCount = 0;

    // Count participants who have score >= kthScore and score > 0
    for (int i = 0; i < n; ++i) {
        if (scores[i] >= kthScore && scores[i] > 0) {
            ++rankCount;
        }
    }

    cout << rankCount << "\n";

    cout << "\n[Execution Complete — K-th Place Rank by Hammad Salehin]\n";
    return 0;
}
