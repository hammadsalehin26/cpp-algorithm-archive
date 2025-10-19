//=====================================================================
// Program: Advanced Array Menu
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//   Interactive menu to perform dynamic array operations:
//     - Insert, Delete, Search (Linear/Binary)
//     - Sum, Display, Get, Set
//     - Reverse, Rearrange, Sort Insert
//     - Merge, Union, Intersection, Difference
//   Uses std::vector for efficient dynamic memory management
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
#include <algorithm> // For swap and sort
using namespace std;

//=====================================================================
// Class: Array
// Purpose: Encapsulate array operations in a dynamic and safe manner
//=====================================================================
class Array {
public:
    vector<int> A;

    // Display all elements
    void Display() const {
        cout << "\nElements: ";
        for (int x : A)
            cout << x << " ";
        cout << endl;
    }

    // Append element at the end
    void Append(int x) { A.push_back(x); }

    // Insert element at specific index
    void Insert(int index, int x) {
        if (index >= 0 && index <= (int)A.size())
            A.insert(A.begin() + index, x);
    }

    // Delete element at index and return its value
    int Delete(int index) {
        if (index >= 0 && index < (int)A.size()) {
            int x = A[index];
            A.erase(A.begin() + index);
            return x;
        }
        return 0;
    }

    // Linear Search with Move-To-Front heuristic
    int LinearSearch(int key) {
        for (size_t i = 0; i < A.size(); ++i) {
            if (A[i] == key) {
                swap(A[i], A[0]);
                return i;
            }
        }
        return -1;
    }

    // Binary Search (iterative)
    int BinarySearch(int key) const {
        int l = 0, h = A.size() - 1;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (A[mid] == key) return mid;
            else if (key < A[mid]) h = mid - 1;
            else l = mid + 1;
        }
        return -1;
    }

    // Sum of all elements
    int Sum() const {
        int s = 0;
        for (int x : A) s += x;
        return s;
    }

    // Reverse array in-place
    void Reverse() {
        int i = 0, j = A.size() - 1;
        while (i < j) swap(A[i++], A[j--]);
    }

    // Check if array is sorted
    bool isSorted() const {
        for (size_t i = 0; i < A.size() - 1; ++i)
            if (A[i] > A[i + 1]) return false;
        return true;
    }

    // Insert in a sorted array (maintain sorted order)
    void InsertSorted(int x) {
        auto it = lower_bound(A.begin(), A.end(), x);
        A.insert(it, x);
    }

    // Rearrange negative and positive numbers (negatives first)
    void Rearrange() {
        int i = 0, j = A.size() - 1;
        while (i < j) {
            while (i < j && A[i] < 0) i++;
            while (i < j && A[j] >= 0) j--;
            if (i < j) swap(A[i], A[j]);
        }
    }

    // Merge two sorted arrays
    static Array Merge(const Array& arr1, const Array& arr2) {
        Array arr3;
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j]) arr3.A.push_back(arr1.A[i++]);
            else arr3.A.push_back(arr2.A[j++]);
        }
        while (i < arr1.A.size()) arr3.A.push_back(arr1.A[i++]);
        while (j < arr2.A.size()) arr3.A.push_back(arr2.A[j++]);
        return arr3;
    }

    // Union of two sorted arrays (no duplicates)
    static Array Union(const Array& arr1, const Array& arr2) {
        Array arr3;
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j]) arr3.A.push_back(arr1.A[i++]);
            else if (arr2.A[j] < arr1.A[i]) arr3.A.push_back(arr2.A[j++]);
            else { arr3.A.push_back(arr1.A[i++]); j++; }
        }
        while (i < arr1.A.size()) arr3.A.push_back(arr1.A[i++]);
        while (j < arr2.A.size()) arr3.A.push_back(arr2.A[j++]);
        return arr3;
    }

    // Intersection of two sorted arrays
    static Array Intersection(const Array& arr1, const Array& arr2) {
        Array arr3;
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j]) i++;
            else if (arr2.A[j] < arr1.A[i]) j++;
            else { arr3.A.push_back(arr1.A[i++]); j++; }
        }
        return arr3;
    }

    // Difference of two sorted arrays (arr1 - arr2)
    static Array Difference(const Array& arr1, const Array& arr2) {
        Array arr3;
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j]) arr3.A.push_back(arr1.A[i++]);
            else if (arr2.A[j] < arr1.A[i]) j++;
            else { i++; j++; }
        }
        while (i < arr1.A.size()) arr3.A.push_back(arr1.A[i++]);
        return arr3;
    }
};

//=====================================================================
// Main Function: Menu-driven program
//=====================================================================
int main() {
    Array arr;
    int ch, x, index;

    cout << "Enter initial number of elements: ";
    int n;
    cin >> n;
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i) { cin >> x; arr.Append(x); }

    do {
        cout << "\nMenu\n";
        cout << "1. Insert\n2. Delete\n3. Search\n4. Sum\n5. Display\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Enter element and index: ";
                cin >> x >> index;
                arr.Insert(index, x);
                break;
            case 2:
                cout << "Enter index to delete: ";
                cin >> index;
                x = arr.Delete(index);
                cout << "Deleted Element: " << x << endl;
                break;
            case 3:
                cout << "Enter element to search: ";
                cin >> x;
                index = arr.LinearSearch(x);
                cout << (index != -1 ? "Found at index " : "Not found ") << index << endl;
                break;
            case 4:
                cout << "Sum is: " << arr.Sum() << endl;
                break;
            case 5:
                arr.Display();
                break;
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (ch != 6);

    return 0;
}
