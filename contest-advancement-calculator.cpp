/*
    Project: Contest Advancement Calculator
    Repository: contest-advancement-calculator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program calculates the number of participants advancing to
        the next round based on their scores and a given threshold rank k.
        Participants with positive scores equal to or above the k-th rank advance.

        Algorithmic Design:
            • Sort scores in descending order.
            • Determine the threshold score at rank k.
            • Count all participants with scores >= threshold and > 0.

        Complexity:
            • Time  → O(n log n) due to sorting
            • Space → O(1) auxiliary (vector used for input only)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
    Function: countAdvancing
    Purpose : Determines how many participants advance to next round
    Inputs  :
        - scores : vector<int> of participants' scores
        - k      : threshold rank (1-indexed)
    Output  : integer count of advancing participants
*/
int countAdvancing(vector<int>& scores, int k) {
    int n = scores.size();

    // Sort scores in descending order
    sort(scores.begin(), scores.end(), greater<int>());

    // Find the threshold score at rank k
    int threshold = scores[k-1];

    // Count participants with score >= threshold and > 0
    int advancing = 0;
    for (int i = 0; i < n; ++i) {
        if (scores[i] >= threshold && scores[i] > 0)
            advancing++;
        else
            break; // Since array is sorted descending, we can stop early
    }

    return advancing;
}

int main() {
    int n, k;

    // Input validation
    cin >> n >> k;
    if (k < 1 || k > n || n > 50) {
        cerr << "Invalid input constraints!" << endl;
        return 1;
    }

    vector<int> scores(n);
    for (int i = 0; i < n; ++i) {
        cin >> scores[i];
    }

    int result = countAdvancing(scores, k);
    cout << result << endl;

    return 0; // Graceful program termination
}
