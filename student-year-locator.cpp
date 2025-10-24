#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
  ----------------------------------------------------------
          Student Record Year Search — Optimized C++
  ----------------------------------------------------------

  Objective:
    - Accept 'n' student enrollment years.
    - Sort the years efficiently.
    - Perform binary search to determine if a specific year exists.

  Technical Highlights:
    - Sorting Algorithm   : O(n log n) using std::sort
    - Search Algorithm    : O(log n) using binary search
    - Total Complexity    : O(n log n)
    - Auxiliary Space     : O(1)
    - Implements optimal STL-based approach with minimal overhead
    - Clean, professional, and maintainable code design

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// ----------------------------------------------------------
// Function: binarySearch
// Purpose : Performs binary search over a sorted vector
// Params  : vector<int>& data → sorted array
//           int key → element to search
// Returns : bool → true if key exists, false otherwise
// ----------------------------------------------------------
bool binarySearch(const vector<int>& data, int key) {
    int left = 0;
    int right = static_cast<int>(data.size()) - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Prevents overflow

        if (data[mid] == key)
            return true;
        else if (data[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return false;
}

// ----------------------------------------------------------
// Function: main
// Purpose : Entry point — reads, sorts, and searches data
// ----------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter the number of students: ";
    cin >> n;

    // Input validation
    if (n <= 0) {
        cerr << "Error: Number of students must be positive.\n";
        return 0;
    }

    vector<int> year(n);
    cout << "Enter the enrollment years:\n";
    for (int i = 0; i < n; ++i)
        cin >> year[i];

    // Optimized sort — replaces inefficient O(n²) Bubble Sort
    sort(year.begin(), year.end());

    int yr;
    cout << "Enter the year to be searched: ";
    cin >> yr;

    // Perform efficient binary search
    if (binarySearch(year, yr))
        cout << "Record Exists!!\n";
    else
        cout << "No Record Found!!\n";

    return 0;
}
