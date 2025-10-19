//=====================================================================
// Program: Advanced Template-Based Array Class
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a generic dynamic array class in C++ supporting any data type.
//   Includes operations: Insert, Delete, Display, Append, Search, etc.
//   Optimized for minimal time and space complexity with clear design.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Template Class: Array<T>
// Purpose: Generic dynamic array for any type T
//=====================================================================
template <class T>
class Array {
private:
    T* A;         // Pointer to array memory
    int size;     // Maximum capacity
    int length;   // Current number of elements

public:
    // Constructors
    Array(int sz = 10);  

    // Destructor
    ~Array();            

    // Core operations
    void Display() const;         
    void Insert(int index, T x);  
    T Delete(int index);          

    // Optional: append at end
    void Append(T x);             
};

//=====================================================================
// Constructor: Initialize dynamic array
//=====================================================================
template <class T>
Array<T>::Array(int sz) {
    size = sz;
    length = 0;
    A = new T[size];
}

//=====================================================================
// Destructor: Free allocated memory
//=====================================================================
template <class T>
Array<T>::~Array() {
    delete[] A;
}

//=====================================================================
// Display all elements of the array
//=====================================================================
template <class T>
void Array<T>::Display() const {
    cout << "Array Elements: ";
    for (int i = 0; i < length; i++)
        cout << A[i] << " ";
    cout << endl;
}

//=====================================================================
// Insert element x at a given index
// Time Complexity: O(n) for shifting
//=====================================================================
template <class T>
void Array<T>::Insert(int index, T x) {
    if (index >= 0 && index <= length && length < size) {
        for (int i = length - 1; i >= index; i--)
            A[i + 1] = A[i]; // Shift elements to make space
        A[index] = x;
        length++;
    } else {
        cout << "Insert Error: Invalid index or array full." << endl;
    }
}

//=====================================================================
// Delete element at given index
// Returns the deleted element
// Time Complexity: O(n) for shifting
//=====================================================================
template <class T>
T Array<T>::Delete(int index) {
    if (index >= 0 && index < length) {
        T x = A[index];
        for (int i = index; i < length - 1; i++)
            A[i] = A[i + 1]; // Shift elements left
        length--;
        return x;
    } else {
        cout << "Delete Error: Invalid index." << endl;
        return T(); // Default value for type T
    }
}

//=====================================================================
// Append element at the end
// Time Complexity: O(1)
//=====================================================================
template <class T>
void Array<T>::Append(T x) {
    if (length < size)
        A[length++] = x;
    else
        cout << "Append Error: Array is full." << endl;
}

//=====================================================================
// Main Program
//=====================================================================
int main() {
    // Dynamic template array of char type
    Array<char> arr(10);

    // Insert elements
    arr.Insert(0, 'a');
    arr.Insert(1, 'c');
    arr.Insert(2, 'd');

    // Display array
    arr.Display();

    // Delete element at index 0
    cout << "Deleted Element: " << arr.Delete(0) << endl;

    // Display array after deletion
    arr.Display();

    return 0;
}
