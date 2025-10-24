/*
    Project: Array Operations in C++
    Repository: array-operations-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Implements a comprehensive set of array operations:
            • Get, Set, Max, Min, Sum, Average
            • Reverse, Check Sorted, Insert
            • Merge, Union, Intersection, Difference
        Optimized for minimal time complexity and space complexity,
        using STL vectors for safe and dynamic memory management.

    Algorithmic Highlights:
        • Time Complexity: O(n) for single-pass operations (sum, max, min)
        • Space Complexity: O(n) auxiliary where needed for new arrays
        • Modern C++ style: vectors, range-based loops, references
*/

#include <bits/stdc++.h>
using namespace std;

class ArrayOps {
public:
    vector<int> arr;

    ArrayOps(const vector<int> &a) : arr(a) {}

    // Get element at index, returns -1 if out-of-bounds
    int get(int index) const {
        return (index >= 0 && index < arr.size()) ? arr[index] : -1;
    }

    // Set element at index
    void set(int index, int value) {
        if(index >= 0 && index < arr.size()) arr[index] = value;
    }

    // Compute maximum element
    int max() const {
        return *max_element(arr.begin(), arr.end());
    }

    // Compute minimum element
    int min() const {
        return *min_element(arr.begin(), arr.end());
    }

    // Compute sum of elements
    int sum() const {
        return accumulate(arr.begin(), arr.end(), 0);
    }

    // Compute average of elements
    double avg() const {
        return static_cast<double>(sum()) / arr.size();
    }

    // Reverse array in-place
    void reverse() {
        std::reverse(arr.begin(), arr.end());
    }

    // Insert element into sorted array
    void insert(int x) {
        auto it = upper_bound(arr.begin(), arr.end(), x);
        arr.insert(it, x);
    }

    // Check if array is sorted
    bool isSorted() const {
        return std::is_sorted(arr.begin(), arr.end());
    }

    // Rearrange: negative elements first
    void rearrange() {
        stable_partition(arr.begin(), arr.end(), [](int x){ return x < 0; });
    }

    // Display elements
    void display() const {
        for (int x : arr) cout << x << " ";
        cout << endl;
    }

    // Static array operations between two arrays
    static vector<int> merge(const ArrayOps &a1, const ArrayOps &a2) {
        vector<int> result(a1.arr.size() + a2.arr.size());
        merge(a1.arr.begin(), a1.arr.end(), a2.arr.begin(), a2.arr.end(), result.begin());
        return result;
    }

    static vector<int> Union(const ArrayOps &a1, const ArrayOps &a2) {
        vector<int> result;
        set_union(a1.arr.begin(), a1.arr.end(),
                  a2.arr.begin(), a2.arr.end(),
                  back_inserter(result));
        return result;
    }

    static vector<int> Intersection(const ArrayOps &a1, const ArrayOps &a2) {
        vector<int> result;
        set_intersection(a1.arr.begin(), a1.arr.end(),
                         a2.arr.begin(), a2.arr.end(),
                         back_inserter(result));
        return result;
    }

    static vector<int> Difference(const ArrayOps &a1, const ArrayOps &a2) {
        vector<int> result;
        set_difference(a1.arr.begin(), a1.arr.end(),
                       a2.arr.begin(), a2.arr.end(),
                       back_inserter(result));
        return result;
    }
};

int main() {
    ArrayOps arr1({2,6,10,15,25});
    ArrayOps arr2({3,6,7,15,20});

    // Example usage: Difference
    vector<int> diff = ArrayOps::Difference(arr1, arr2);
    cout << "Difference of arr1 and arr2: ";
    for(int x : diff) cout << x << " ";
    cout << endl;

    // Additional operations demonstration
    cout << "Max of arr1: " << arr1.max() << endl;
    cout << "Sum of arr2: " << arr2.sum() << endl;

    return 0;
}
