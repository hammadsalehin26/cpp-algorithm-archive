#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
        Binary Search Implementation in C++
  ----------------------------------------------------------

  Objective:
    Perform efficient search for a key in a sorted array using:
      1. Iterative binary search
      2. Recursive binary search

  Technical Highlights:
    - Time Complexity: O(log n)
    - Space Complexity: O(1) for iterative, O(log n) for recursive (stack space)
    - Robust input handling with vectors
    - Returns index of key if found, -1 otherwise

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// Iterative binary search function
int iterativeBinarySearch(const vector<int>& A, int key) {
    int l = 0, h = A.size() - 1;
    while (l <= h) {
        int mid = l + (h - l) / 2;  // Prevent overflow
        if (A[mid] == key) return mid;
        else if (A[mid] < key) l = mid + 1;
        else h = mid - 1;
    }
    return -1; // Key not found
}

// Recursive binary search function
int recursiveBinarySearch(const vector<int>& A, int l, int h, int key) {
    if (l > h) return -1; // Base case: key not found
    int mid = l + (h - l) / 2;
    if (A[mid] == key) return mid;
    else if (A[mid] > key) return recursiveBinarySearch(A, l, mid - 1, key);
    else return recursiveBinarySearch(A, mid + 1, h, key);
}

int main() {
    int N;
    cout << "Enter size of array: ";
    cin >> N;

    vector<int> A(N);
    cout << "Enter " << N << " sorted integers: ";
    for (int i = 0; i < N; i++) cin >> A[i];

    int key;
    cout << "Enter the key to search: ";
    cin >> key;

    int idxIter = iterativeBinarySearch(A, key);
    int idxRec = recursiveBinarySearch(A, 0, N - 1, key);

    if (idxIter != -1) cout << "Iterative: Key found at index " << idxIter << endl;
    else cout << "Iterative: Key not found" << endl;

    if (idxRec != -1) cout << "Recursive: Key found at index " << idxRec << endl;
    else cout << "Recursive: Key not found" << endl;

    return 0;
}
