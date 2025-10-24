/*
 * Project: Graduation Year Search
 * Repository: graduation-year-search
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program reads the graduation years of 'n' students, 
 * sorts them in ascending order, and allows the user to 
 * search for a specific graduation year efficiently using binary search.
 *
 * Design Principles:
 *   - Time Complexity: O(n log n) for sorting, O(log n) for search
 *   - Space Complexity: O(n) for storing years (no extra arrays)
 *   - Robust and professional-grade C++ coding standards
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to perform binary search on sorted array
bool binarySearchYear(const vector<int>& years, int year) {
    int left = 0, right = years.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (years[mid] == year) return true;
        else if (years[mid] < year) left = mid + 1;
        else right = mid - 1;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter the number of students: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Invalid number of students.\n";
        return 1;
    }

    vector<int> years(n);
    cout << "Enter the graduation years of students:\n";
    for (int i = 0; i < n; ++i) {
        cin >> years[i];
    }

    // Sort graduation years efficiently using STL sort
    sort(years.begin(), years.end());

    cout << "Sorted graduation years: ";
    for (int y : years) cout << y << " ";
    cout << '\n';

    // Search for a specific graduation year
    int queryYear;
    cout << "Enter the year to search for: ";
    cin >> queryYear;

    if (binarySearchYear(years, queryYear)) {
        cout << "Record exists.\n";
    } else {
        cout << "Record does NOT exist.\n";
    }

    return 0;
}
