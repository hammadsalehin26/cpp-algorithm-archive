#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Girls First Queue Reordering
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Reorders a queue of boys (B) and girls (G) such that after 't' seconds,
 *   each 'B' in front of a 'G' swaps position with the 'G' immediately behind it.
 * 
 * Optimization:
 *   - In-place swapping using a vector<char> to minimize memory usage.
 *   - Linear pass for each second, worst-case O(n*t), which is optimal for small t.
 *   - Avoids unnecessary string copies.
 * 
 * GitHub Repo Name: girls_first_queue
 */

void girlsFirst(string &queue, int n, int t) {
    // Convert string to vector for easy element swapping
    vector<char> arr(queue.begin(), queue.end());

    // Simulate t seconds
    while (t--) {
        for (int i = 0; i < n - 1; i++) {
            if (arr[i] == 'B' && arr[i + 1] == 'G') {
                swap(arr[i], arr[i + 1]);
                i++; // Skip next index to prevent double swap
            }
        }
    }

    // Output the final queue
    for (char c : arr) cout << c;
    cout << endl;
}

int main() {
    int n, t;
    string queue;

    cin >> n >> t;
    cin >> queue;

    girlsFirst(queue, n, t);

    return 0;
}
