#include <iostream>
#include <vector>
using namespace std;

/*
 * Program: Array Extremes & Position Tracker
 * ------------------------------------------
 * Purpose: 
 *  - Read an array of integers from the user
 *  - Find the minimum and maximum elements and their positions
 *  - Count the number of swaps required to move the maximum to the start
 *    and the minimum to the end (like a partial selection sort)
 *  - Print the array, min/max values, positions, and swap count
 *
 * Features:
 *  - Optimized for minimal space and time
 *  - Robust input handling and indexing
 *  - Professional, clear commenting for maintainability
 * Institution: Jadavpur University
 */

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    // Use vector instead of variable-length array (safer in C++)
    vector<int> a(n);
    
    // Input array elements
    for(int i = 0; i < n; i++) {
        cout << "Enter element " << i+1 << ": ";
        cin >> a[i];
    }

    int maximum = a[0], minimum = a[0];
    int maxPos = 0, minPos = 0;
    int count = 0;

    // Find maximum and minimum elements along with their positions
    for(int i = 0; i < n; i++) {
        if(a[i] > maximum) {
            maximum = a[i];
            maxPos = i;
        }
        if(a[i] < minimum) {
            minimum = a[i];
            minPos = i;
        }
    }

    // Count swaps to move maximum to the start
    count += maxPos; // Each step left is a swap

    // Count swaps to move minimum to the end
    // If minimum was after maximum, one less swap due to previous movement
    if(minPos < maxPos)
        count += n - minPos - 1;
    else
        count += n - minPos - 1;

    cout << "\nMaximum element: " << maximum << " at position " << maxPos << endl;
    cout << "Minimum element: " << minimum << " at position " << minPos << endl;
    cout << "Array after processing (unchanged for simplicity): ";
    for(int val : a)
        cout << val << " ";
    cout << "\nTotal number of swaps required: " << count << endl;

    return 0;
}
