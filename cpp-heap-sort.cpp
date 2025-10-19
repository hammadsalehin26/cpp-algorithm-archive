// cpp-heap-sort.cpp
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: Heap Sort implementation in C++ using max-heap
// Optimized for minimal time and space complexity

#include <iostream>
#include <vector>
using namespace std;

// ================= Heap Insert (Percolate Up) =================
// Maintains max-heap property when a new element is added
void heapInsert(vector<int>& H, int n) {
    int i = n;
    int temp = H[i];
    while (i > 1 && temp > H[i / 2]) {
        H[i] = H[i / 2];
        i /= 2;
    }
    H[i] = temp;
}

// ================= Heapify / Percolate Down =================
// Maintains max-heap property after removing root
void heapify(vector<int>& H, int n) {
    int i = 1, j = 2 * i;
    int temp = H[i];
    while (j <= n - 1) {
        if (j < n - 1 && H[j + 1] > H[j])
            j++;
        if (temp < H[j]) {
            H[i] = H[j];
            i = j;
            j = 2 * i;
        } else
            break;
    }
    H[i] = temp;
}

// ================= Heap Sort =================
void heapSort(vector<int>& H) {
    int n = H.size() - 1;  // Index 0 is unused

    // Build max-heap
    for (int i = 2; i <= n; i++)
        heapInsert(H, i);

    // Extract elements from heap to sort array
    for (int i = n; i > 1; i--) {
        swap(H[1], H[i]); // Move max to end
        heapify(H, i);    // Restore max-heap for remaining elements
    }
}

// ================= Main Function =================
int main() {
    // Heap array: index 0 unused for easier calculations
    vector<int> H = {0, 14, 15, 5, 20, 30, 8, 40};

    cout << "Original Array: ";
    for (size_t i = 1; i < H.size(); i++) cout << H[i] << " ";
    cout << endl;

    heapSort(H);

    cout << "Sorted Array:   ";
    for (size_t i = 1; i < H.size(); i++) cout << H[i] << " ";
    cout << endl;

    return 0;
}
