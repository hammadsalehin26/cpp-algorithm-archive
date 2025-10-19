//=====================================================================
// Program: Template Array Class
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//   A generic Array class implemented using C++ templates.
//   Supports insertion, deletion, and display operations.
//   Optimized for minimal time and space complexity.
//   Time Complexity: O(n) for insert/delete, O(n) for display
//   Space Complexity: O(n) (dynamic memory allocation)
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//=====================================================================
// Template Class: Array
// Purpose: Implements a generic dynamic array
//=====================================================================
template<class T>
class Array {
private:
    T *A;        // Pointer to array storage
    int size;    // Maximum capacity of array
    int length;  // Current number of elements

public:
    //====================
    // Constructors
    //====================
    Array() {
        size = 10;
        A = new T[size];
        length = 0;
    }

    Array(int sz) {
        size = sz;
        A = new T[size];
        length = 0;
    }

    //====================
    // Destructor
    //====================
    ~Array() {
        delete[] A;
    }

    //====================
    // Public Methods
    //====================
    void Display() const;         // Display array elements
    void Insert(int index, T x);  // Insert element at index
    T Delete(int index);           // Delete element at index
};

//=====================================================================
// Display array elements
//=====================================================================
template<class T>
void Array<T>::Display() const {
    for (int i = 0; i < length; i++)
        cout << A[i] << " ";
    cout << endl;
}

//=====================================================================
// Insert element at a given index
// Shifts subsequent elements right
// Time Complexity: O(n - index) ~ O(n) worst-case
//=====================================================================
template<class T>
void Array<T>::Insert(int index, T x) {
    if (index >= 0 && index <= length && length < size) {
        for (int i = length - 1; i >= index; i--)
            A[i + 1] = A[i];  // Shift elements right
        A[index] = x;         // Insert new element
        length++;
    }
}

//=====================================================================
// Delete element at a given index
// Shifts subsequent elements left
// Returns the deleted element
// Time Complexity: O(n - index) ~ O(n) worst-case
//=====================================================================
template<class T>
T Array<T>::Delete(int index) {
    T x{};
    if (index >= 0 && index < length) {
        x = A[index];
        for (int i = index; i < length - 1; i++)
            A[i] = A[i + 1];  // Shift elements left
        length--;
    }
    return x;
}

//=====================================================================
// Main Function
//=====================================================================
int main() {
    // Create a character array of size 10
    Array<char> arr(10);

    // Insert elements
    arr.Insert(0, 'a');  // Insert 'a' at index 0
    arr.Insert(1, 'c');  // Insert 'c' at index 1
    arr.Insert(2, 'd');  // Insert 'd' at index 2

    // Display current array
    cout << "Current Array: ";
    arr.Display();

    // Delete element at index 0 and display it
    cout << "Deleted Element: " << arr.Delete(0) << endl;

    // Display array after deletion
    cout << "Array after Deletion: ";
    arr.Display();

    return 0;
}
