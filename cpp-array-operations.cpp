//=====================================================================
// Program: Array Deletion (C++ Version)
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a fixed-size array with deletion functionality.
//   Efficiently deletes element at a specified index.
//   Includes robust display function.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: Array
// Encapsulates array operations: display and delete
//=====================================================================
class Array {
private:
    int* A;      // Dynamic array
    int size;    // Maximum size of array
    int length;  // Current number of elements

public:
    // Constructor: default size 10
    Array(int sz = 10) {
        size = sz;
        A = new int[size];
        length = 0;
    }

    // Constructor with initializer list
    Array(int arr[], int n, int sz = 10) {
        size = sz;
        length = n;
        A = new int[size];
        for (int i = 0; i < n; i++)
            A[i] = arr[i];
    }

    // Destructor
    ~Array() {
        delete[] A;
    }

    // Display array elements
    void display() const {
        cout << "Elements are: ";
        for (int i = 0; i < length; i++)
            cout << A[i] << " ";
        cout << endl;
    }

    // Delete element at given index
    // Returns deleted element or -1 if invalid index
    int removeAt(int index) {
        if (index < 0 || index >= length) {
            cerr << "Error: Index out of bounds!" << endl;
            return -1;
        }

        int deletedValue = A[index];
        for (int i = index; i < length - 1; i++)
            A[i] = A[i + 1];
        length--;
        return deletedValue;
    }

    // Getter for current length
    int getLength() const { return length; }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    // Initialize array with elements
    int initArr[] = {2, 3, 4, 5, 6};
    Array arr(initArr, 5, 10);

    // Delete element at index 0
    int deleted = arr.removeAt(0);
    cout << "Deleted Element: " << deleted << endl;

    // Display updated array
    arr.display();

    return 0;
}
