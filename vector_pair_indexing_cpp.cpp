/**
 * @file vector_pair_indexing_cpp.cpp
 * @brief Stores numbers along with their original indices using vector of pairs and displays them.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Efficiently reads n integers, stores them with their original indices in a vector of pairs,
 * and prints the stored pairs.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — Single pass for input and storage
 * Space : O(n) — Stores n pairs
 */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n; // Number of elements
    cin >> n;

    int m; // Placeholder input if needed
    cin >> m;

    // Vector of pairs: stores each number and its original index
    vector<pair<int, int>> v;
    v.reserve(n); // Reserve space to avoid dynamic resizing overhead

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;

        // Directly emplace the pair into vector (avoids temporary object)
        v.emplace_back(a, i);
    }

    // Display each element and its original index
    for (int i = 0; i < n; i++) {
        cout << "Value: " << v[i].first << ", Original Index: " << v[i].second << endl;
    }

    return 0;
}
