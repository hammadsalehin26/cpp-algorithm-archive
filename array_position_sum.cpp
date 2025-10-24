/*
--------------------------------------------------------------
    Project      : Array Position Sum Computation
    Repository   : array_position_sum
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - For a sequence of integers, compute cumulative sums of positions
          from the start and end based on queried elements.
        - Optimized to O(n + m) time using direct indexing.
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); // Fast input/output
    cin.tie(nullptr);

    long n;
    cin >> n; // Number of elements in array

    vector<long> pos(n + 1); // Position mapping: element value -> index
    for (long i = 0; i < n; i++) {
        long val;
        cin >> val;
        pos[val] = i; // store 0-based index
    }

    long m;
    cin >> m; // Number of queries

    long long sum_start = 0, sum_end = 0; // cumulative sums

    for (long i = 0; i < m; i++) {
        long query;
        cin >> query;
        long index = pos[query]; // 0-based index in array

        long x = index + 1;       // position from start (1-based)
        long y = n - index;       // position from end

        sum_start += x;
        sum_end += y;
    }

    cout << sum_start << " " << sum_end << "\n";

    return 0;
}
