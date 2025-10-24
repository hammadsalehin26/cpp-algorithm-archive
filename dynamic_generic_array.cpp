#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Generic Dynamic Array Class
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements a template-based dynamic array supporting:
 *     - Insertion at any valid index
 *     - Deletion from any valid index
 *     - Display of array elements
 * 
 * Optimization:
 *   - Uses templates to support any data type.
 *   - Minimal memory allocation: only the array of 'size' elements.
 *   - Efficient insertion/deletion using direct element shifting.
 * 
 * Time Complexity:
 *   - Insertion: O(n) worst-case
 *   - Deletion: O(n) worst-case
 *   - Display: O(n)
 * Space Complexity: O(size)
 * 
 * GitHub Repo Name: dynamic_generic_array
 */

template<class T>
class Array {
private:
    T *A;          // Pointer to dynamically allocated array
    int size;      // Maximum capacity
    int length;    // Current number of elements

public:
    // Default constructor: size 10
    Array() {
        size = 10;
        length = 0;
        A = new T[size];
    }

    // Parameterized constructor: custom size
    Array(int sz) {
        size = sz;
        length = 0;
        A = new T[size];
    }

    // Destructor to free memory
    ~Array() {
        delete[] A;
    }

    // Display all elements
    void display() const {
        for (int i = 0; i < length; i++)
            cout << A[i] << " ";
        cout << endl;
    }

    // Insert element x at index
    void insert(int index, T x) {
        if (index < 0 || index > length) return; // Invalid index
        if (length == size) {
            cerr << "Array is full! Cannot insert.\n";
            return;
        }
        // Shift elements to the right
        for (int i = length - 1; i >= index; i--)
            A[i + 1] = A[i];
        A[index] = x;
        length++;
    }

    // Delete element at index and return it
    T Delete(int index) {
        if (index < 0 || index >= length) {
            cerr << "Invalid index! Cannot delete.\n";
            return T(); // Return default value of T
        }
        T x = A[index];
        for (int i = index; i < length - 1; i++)
            A[i] = A[i + 1];
        length--;
        return x;
    }
};

int main() {
    Array<int> arr(10);  // Dynamic array of size 10 for integers

    // Insert elements
    arr.insert(0, 5);
    arr.insert(1, 6);
    arr.insert(2, 9);

    cout << "Array after insertions: ";
    arr.display();

    // Delete first element
    cout << "Deleted element: " << arr.Delete(0) << endl;

    cout << "Array after deletion: ";
    arr.display();

    return 0;
}
