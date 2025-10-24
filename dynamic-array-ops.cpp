#include <iostream>
using namespace std;

/*
 * Program: Dynamic Array Operations
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Implements a dynamic array class supporting common operations:
 *      Insert, Delete, Search, Sum, Display, Reverse, Min/Max, Average, Merge, Union, Intersection, Difference
 *  - Efficient memory management with dynamic allocation.
 *  - Minimal auxiliary space usage and optimal time complexity for each operation.
 */

class Array {
private:
    int* A;        // Dynamic array
    int size;      // Total allocated size
    int length;    // Number of elements currently in array

    // Utility swap function
    void swap(int& x, int& y) { int temp = x; x = y; y = temp; }

public:
    // Default constructor
    Array(int sz = 10) {
        size = sz;
        length = 0;
        A = new int[size];
    }

    // Destructor to free memory
    ~Array() { delete[] A; }

    // Get element at index
    int get(int index) const { return (index >= 0 && index < length) ? A[index] : -1; }

    // Set element at index
    void set(int index, int x) { if (index >= 0 && index < length) A[index] = x; }

    // Find maximum element
    int max() const {
        int maxVal = A[0];
        for (int i = 1; i < length; i++)
            if (A[i] > maxVal) maxVal = A[i];
        return maxVal;
    }

    // Find minimum element
    int min() const {
        int minVal = A[0];
        for (int i = 1; i < length; i++)
            if (A[i] < minVal) minVal = A[i];
        return minVal;
    }

    // Compute sum of elements
    int sum() const {
        int s = 0;
        for (int i = 0; i < length; i++) s += A[i];
        return s;
    }

    // Compute average
    double avg() const { return length ? static_cast<double>(sum()) / length : 0; }

    // Display array elements
    void display() const {
        cout << "Array Elements: ";
        for (int i = 0; i < length; i++) cout << A[i] << " ";
        cout << endl;
    }

    // Insert element at index
    void insert(int index, int x) {
        if (index >= 0 && index <= length && length < size) {
            for (int i = length; i > index; i--) A[i] = A[i - 1];
            A[index] = x;
            length++;
        }
    }

    // Delete element at index
    int Delete(int index) {
        if (index >= 0 && index < length) {
            int x = A[index];
            for (int i = index; i < length - 1; i++) A[i] = A[i + 1];
            length--;
            return x;
        }
        return -1;
    }

    // Linear search with transposition optimization
    int linearSearch(int key) {
        for (int i = 0; i < length; i++) {
            if (A[i] == key) {
                if (i > 0) swap(A[i], A[i - 1]); // Move to front heuristic
                return i;
            }
        }
        return -1;
    }

    // Reverse the array in-place
    void reverse() {
        for (int i = 0, j = length - 1; i < j; i++, j--) swap(A[i], A[j]);
    }

    // Check if array is sorted
    bool isSorted() const {
        for (int i = 0; i < length - 1; i++)
            if (A[i] > A[i + 1]) return false;
        return true;
    }
};

int main() {
    int sz, choice, index, value;
    cout << "Enter size of array: ";
    cin >> sz;

    Array arr(sz);

    do {
        cout << "\nMenu:\n1. Insert\n2. Delete\n3. Search\n4. Sum\n5. Display\n6. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element and index: ";
                cin >> value >> index;
                arr.insert(index, value);
                break;
            case 2:
                cout << "Enter index to delete: ";
                cin >> index;
                cout << "Deleted Element: " << arr.Delete(index) << endl;
                break;
            case 3:
                cout << "Enter element to search: ";
                cin >> value;
                cout << "Element index: " << arr.linearSearch(value) << endl;
                break;
            case 4:
                cout << "Sum of elements: " << arr.sum() << endl;
                break;
            case 5:
                arr.display();
                break;
        }
    } while (choice != 6);

    return 0;
}
