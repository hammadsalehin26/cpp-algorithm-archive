#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Array Sorting (Optimized)
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Reads an array of integers (both positive and negative), sorts it
 *   in ascending order, and prints the sorted array.
 * Time Complexity: O(n log n) using std::sort (much better than O(n^2) bubble sort)
 * Space Complexity: O(1) extra space (in-place sorting)
 */

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter positive and negative values in array:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i]; // Reading array elements
    }

    // Using efficient in-place sorting (QuickSort / IntroSort in STL)
    sort(arr.begin(), arr.end());

    // Displaying the sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
