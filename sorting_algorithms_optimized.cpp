/*
 * Project: Sorting Algorithms (Optimized)
 * Repository: sorting_algorithms_optimized
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Demonstrates multiple efficient sorting algorithms in C++:
 * 1. STL sort (quick/introsort) - O(n log n) time, in-place
 * 2. Counting Sort - O(n + k) time, extra array for counting
 * 3. Shell Sort - O(n log n) average, in-place
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to perform Shell Sort (in-place)
void ShellSort(vector<int> &A) {
    int n = A.size();
    for (int gap = n / 2; gap >= 1; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = A[i];
            int j = i - gap;
            while (j >= 0 && A[j] > temp) {
                A[j + gap] = A[j];
                j -= gap;
            }
            A[j + gap] = temp;
        }
    }
}

// Function to perform Counting Sort (extra O(k) space)
void CountSort(vector<int> &A) {
    if (A.empty()) return;
    int maxVal = *max_element(A.begin(), A.end());
    vector<int> C(maxVal + 1, 0);

    for (int x : A) C[x]++;
    int index = 0;
    for (int i = 0; i <= maxVal; ++i) {
        while (C[i]-- > 0) {
            A[index++] = i;
        }
    }
}

int main() {
    vector<int> A = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};

    // Choose one sorting method at a time
    ShellSort(A);
    // CountSort(A);   // Uncomment to use Counting Sort
    // sort(A.begin(), A.end()); // STL sort (introsort) - most efficient

    cout << "Sorted array:\n";
    for (int x : A) cout << x << " ";
    cout << endl;

    return 0;
}
