//=====================================================================
// Program: Advanced Array Class with Set Operations
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//   Implements a dynamic integer array class in C++ with various operations:
//   Insert, Delete, Search, Sum, Max, Min, Average, Reverse, Sort, Merge,
//   Set Operations (Union, Intersection, Difference), and Rearrange.
//   Optimized for minimal time and space complexity.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: Array
// Purpose: Implements a dynamic integer array
//=====================================================================
class Array {
private:
    int* A;        // Pointer to array memory
    int size;      // Maximum capacity
    int length;    // Current number of elements

    void swap(int* x, int* y); // Helper for element swapping

public:
    // Constructors
    Array(int sz = 10); 
    ~Array();

    // Core Operations
    void Display() const;
    void Append(int x);
    void Insert(int index, int x);
    int Delete(int index);

    // Searching
    int LinearSearch(int key);  // O(n)
    int BinarySearch(int key);  // O(log n), array must be sorted

    // Element access
    int Get(int index) const;
    void Set(int index, int x);

    // Aggregate operations
    int Max() const;
    int Min() const;
    int Sum() const;
    float Avg() const;

    // Array transformations
    void Reverse();
    void ReverseInPlace();
    void InsertSort(int x);
    int isSorted() const;
    void Rearrange(); // Move negative to left, positive to right

    // Set operations
    Array* Merge(const Array& arr2) const;
    Array* Union(const Array& arr2) const;
    Array* Intersection(const Array& arr2) const;
    Array* Difference(const Array& arr2) const;
};

//=====================================================================
// Constructor / Destructor
//=====================================================================
Array::Array(int sz) {
    size = sz;
    length = 0;
    A = new int[size];
}

Array::~Array() {
    delete[] A;
}

//=====================================================================
// Display elements
//=====================================================================
void Array::Display() const {
    cout << "\nArray Elements: ";
    for (int i = 0; i < length; i++)
        cout << A[i] << " ";
    cout << endl;
}

//=====================================================================
// Append element at the end
//=====================================================================
void Array::Append(int x) {
    if (length < size)
        A[length++] = x;
}

//=====================================================================
// Insert element at index
//=====================================================================
void Array::Insert(int index, int x) {
    if (index >= 0 && index <= length && length < size) {
        for (int i = length - 1; i >= index; i--)
            A[i + 1] = A[i]; // Shift elements
        A[index] = x;
        length++;
    }
}

//=====================================================================
// Delete element at index
//=====================================================================
int Array::Delete(int index) {
    if (index >= 0 && index < length) {
        int x = A[index];
        for (int i = index; i < length - 1; i++)
            A[i] = A[i + 1]; // Shift elements left
        length--;
        return x;
    }
    return -1;
}

//=====================================================================
// Swap helper
//=====================================================================
void Array::swap(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

//=====================================================================
// Linear search with move-to-front optimization
//=====================================================================
int Array::LinearSearch(int key) {
    for (int i = 0; i < length; i++) {
        if (A[i] == key) {
            swap(&A[i], &A[0]);
            return i;
        }
    }
    return -1;
}

//=====================================================================
// Binary search (array must be sorted)
//=====================================================================
int Array::BinarySearch(int key) {
    int l = 0, h = length - 1;
    while (l <= h) {
        int mid = (l + h) / 2;
        if (A[mid] == key) return mid;
        else if (key < A[mid]) h = mid - 1;
        else l = mid + 1;
    }
    return -1;
}

//=====================================================================
// Get / Set
//=====================================================================
int Array::Get(int index) const { return (index >= 0 && index < length) ? A[index] : -1; }
void Array::Set(int index, int x) { if (index >= 0 && index < length) A[index] = x; }

//=====================================================================
// Aggregates
//=====================================================================
int Array::Max() const { int max = A[0]; for (int i = 1; i < length; i++) if (A[i] > max) max = A[i]; return max; }
int Array::Min() const { int min = A[0]; for (int i = 1; i < length; i++) if (A[i] < min) min = A[i]; return min; }
int Array::Sum() const { int s = 0; for (int i = 0; i < length; i++) s += A[i]; return s; }
float Array::Avg() const { return length ? (float)Sum() / length : 0; }

//=====================================================================
// Reverse operations
//=====================================================================
void Array::Reverse() {
    int* B = new int[length];
    for (int i = length - 1, j = 0; i >= 0; i--, j++) B[j] = A[i];
    for (int i = 0; i < length; i++) A[i] = B[i];
    delete[] B;
}

void Array::ReverseInPlace() {
    int i = 0, j = length - 1;
    while (i < j) swap(&A[i++], &A[j--]);
}

//=====================================================================
// Sorted insertion
//=====================================================================
void Array::InsertSort(int x) {
    if (length == size) return;
    int i = length - 1;
    while (i >= 0 && A[i] > x) {
        A[i + 1] = A[i];
        i--;
    }
    A[i + 1] = x;
    length++;
}

//=====================================================================
// Check if sorted
//=====================================================================
int Array::isSorted() const {
    for (int i = 0; i < length - 1; i++)
        if (A[i] > A[i + 1]) return 0;
    return 1;
}

//=====================================================================
// Rearrange negatives and positives
//=====================================================================
void Array::Rearrange() {
    int i = 0, j = length - 1;
    while (i < j) {
        while (A[i] < 0) i++;
        while (A[j] >= 0) j--;
        if (i < j) swap(&A[i], &A[j]);
    }
}

//=====================================================================
// Merge two arrays
//=====================================================================
Array* Array::Merge(const Array& arr2) const {
    int i = 0, j = 0, k = 0;
    Array* arr3 = new Array(length + arr2.length);
    while (i < length && j < arr2.length)
        arr3->A[k++] = (A[i] < arr2.A[j]) ? A[i++] : arr2.A[j++];
    while (i < length) arr3->A[k++] = A[i++];
    while (j < arr2.length) arr3->A[k++] = arr2.A[j++];
    arr3->length = k;
    return arr3;
}

//=====================================================================
// Union
//=====================================================================
Array* Array::Union(const Array& arr2) const {
    int i = 0, j = 0, k = 0;
    Array* arr3 = new Array(length + arr2.length);
    while (i < length && j < arr2.length) {
        if (A[i] < arr2.A[j]) arr3->A[k++] = A[i++];
        else if (arr2.A[j] < A[i]) arr3->A[k++] = arr2.A[j++];
        else { arr3->A[k++] = A[i++]; j++; }
    }
    while (i < length) arr3->A[k++] = A[i++];
    while (j < arr2.length) arr3->A[k++] = arr2.A[j++];
    arr3->length = k;
    return arr3;
}

//=====================================================================
// Intersection
//=====================================================================
Array* Array::Intersection(const Array& arr2) const {
    int i = 0, j = 0, k = 0;
    Array* arr3 = new Array(min(length, arr2.length));
    while (i < length && j < arr2.length) {
        if (A[i] < arr2.A[j]) i++;
        else if (arr2.A[j] < A[i]) j++;
        else { arr3->A[k++] = A[i++]; j++; }
    }
    arr3->length = k;
    return arr3;
}

//=====================================================================
// Difference
//=====================================================================
Array* Array::Difference(const Array& arr2) const {
    int i = 0, j = 0, k = 0;
    Array* arr3 = new Array(length);
    while (i < length && j < arr2.length) {
        if (A[i] < arr2.A[j]) arr3->A[k++] = A[i++];
        else if (arr2.A[j] < A[i]) j++;
        else { i++; j++; }
    }
    while (i < length) arr3->A[k++] = A[i++];
    arr3->length = k;
    return arr3;
}

//=====================================================================
// Main Menu
//=====================================================================
int main() {
    int sz, ch, x, index;
    cout << "Enter size of array: ";
    cin >> sz;

    Array arr(sz);

    do {
        cout << "\nMenu:\n";
        cout << "1. Insert\n2. Delete\n3. Search\n4. Sum\n5. Display\n6. Exit\n";
        cout << "Enter choice: ";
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
                cout << "Deleted element: " << arr.Delete(index) << endl;
                break;
            case 3:
                cout << "Enter element to search: ";
                cin >> x;
                cout << "Element index: " << arr.LinearSearch(x) << endl;
                break;
            case 4:
                cout << "Sum: " << arr.Sum() << endl;
                break;
            case 5:
                arr.Display();
                break;
        }
    } while (ch < 6);

    return 0;
}
