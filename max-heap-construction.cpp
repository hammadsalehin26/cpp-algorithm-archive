/*
--------------------------------------------------------------
    Project      : Max-Heap Construction and Deletion
    Repository   : max-heap-construction
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        Efficiently construct a Max-Heap and perform successive
        deletions to achieve heap sort behavior.

    Concepts Demonstrated:
        - Heap Insertion (Bottom-Up Heapify)
        - Heap Deletion (Top-Down Heapify)
        - Max-Heap property maintenance

    Performance:
        - Time Complexity:
            ▪ Insert  → O(log n)
            ▪ Delete  → O(log n)
        - Space Complexity: O(1)
          (In-place operations, no extra data structures)
--------------------------------------------------------------
*/

#include <iostream>
#include <vector>
using namespace std;

/*
--------------------------------------------------------------
    Function: insertHeap
    Purpose:
        Inserts an element into a Max-Heap while maintaining
        the heap property using upward adjustment (heapify-up).
    Parameters:
        A   → vector<int>& : Heap array (1-indexed)
        n   → int          : Index of the newly added element
--------------------------------------------------------------
*/
inline void insertHeap(vector<int> &A, int n) noexcept {
    int i = n;
    int temp = A[i];

    // Traverse upwards while parent is smaller than current node
    while (i > 1 && temp > A[i / 2]) {
        A[i] = A[i / 2];
        i /= 2;
    }
    A[i] = temp;
}

/*
--------------------------------------------------------------
    Function: deleteHeap
    Purpose:
        Deletes the root element (max element) from Max-Heap
        and reheapifies using downward adjustment (heapify-down).
    Parameters:
        A   → vector<int>& : Heap array (1-indexed)
        n   → int          : Heap size before deletion
    Returns:
        val → int          : Deleted root value
--------------------------------------------------------------
*/
inline int deleteHeap(vector<int> &A, int n) noexcept {
    int val = A[1];
    int x = A[n];
    A[1] = x; // Move last element to root
    int i = 1, j = i * 2;

    while (j <= n - 1) {
        // Choose the larger child
        if (j + 1 < n && A[j + 1] > A[j])
            j = j + 1;

        // If parent < child, swap
        if (A[i] < A[j]) {
            swap(A[i], A[j]);
            i = j;
            j = i * 2;
        } else
            break;
    }

    // Place deleted value at end (for heap sort behavior)
    A[n] = val;
    return val;
}

/*
--------------------------------------------------------------
    Function: main
    Purpose:
        Demonstrates Max-Heap insertion, deletion, and
        heap-ordered output.
--------------------------------------------------------------
*/
int main() {
    // Initialize heap (1-indexed; A[0] is unused)
    vector<int> heap = {0, 10, 20, 30, 25, 5, 40, 35};

    // Build Max-Heap using bottom-up insertion
    for (int i = 2; i <= 7; ++i)
        insertHeap(heap, i);

    // Perform heap deletions to achieve sorted order
    for (int i = 7; i > 1; --i)
        deleteHeap(heap, i);

    cout << "Heap elements after sorting: ";
    for (int i = 1; i <= 7; ++i)
        cout << heap[i] << " ";
    cout << endl;

    return 0;
}
