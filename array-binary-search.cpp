/*
 * Project: Array Binary Search
 * Repository: array-binary-search
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program demonstrates searching an element in a static array 
 * using both iterative and recursive binary search methods. 
 * It also includes a display function to show array elements.
 *
 * Design Principles:
 *   - Iterative and recursive binary search (O(log n) time complexity)
 *   - Minimal extra space usage (O(1) auxiliary space)
 *   - Clear and maintainable code with professional comments
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Structure representing a static array with size metadata
struct Array {
    int A[10];   // Fixed-size storage
    int size;    // Maximum capacity
    int length;  // Current number of elements
};

// Function to display elements of the array
void display(const Array& arr) {
    cout << "Array elements: ";
    for (int i = 0; i < arr.length; i++) {
        cout << arr.A[i] << " ";
    }
    cout << endl;
}

// Recursive binary search: returns index of key or -1 if not found
int rBinSearch(const int a[], int l, int h, int key) {
    if (l <= h) {
        int mid = l + (h - l) / 2; // Avoid potential overflow
        if (a[mid] == key) return mid;
        else if (key < a[mid]) return rBinSearch(a, l, mid - 1, key);
        else return rBinSearch(a, mid + 1, h, key);
    }
    return -1;
}

// Iterative binary search: returns index of key or -1 if not found
int iBinSearch(const Array& arr, int key) {
    int l = 0, h = arr.length - 1;
    while (l <= h) {
        int mid = l + (h - l) / 2;
        if (arr.A[mid] == key) return mid;
        else if (key < arr.A[mid]) h = mid - 1;
        else l = mid + 1;
    }
    return -1;
}

int main() {
    // Initialize array with 5 elements, max size 10
    Array arr = {{2, 3, 4, 5, 6}, 10, 5};

    // Search for element 10 using recursive binary search
    int key = 10;
    int recIndex = rBinSearch(arr.A, 0, arr.length - 1, key);
    if (recIndex != -1)
        cout << "Recursive Binary Search: Element " << key << " found at index " << recIndex << endl;
    else
        cout << "Recursive Binary Search: Element " << key << " not found" << endl;

    // Search for element 4 using iterative binary search
    key = 4;
    int iterIndex = iBinSearch(arr, key);
    if (iterIndex != -1)
        cout << "Iterative Binary Search: Element " << key << " found at index " << iterIndex << endl;
    else
        cout << "Iterative Binary Search: Element " << key << " not found" << endl;

    // Display array elements
    display(arr);

    return 0;
}
