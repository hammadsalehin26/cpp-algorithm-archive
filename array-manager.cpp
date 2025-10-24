/*
--------------------------------------------------------------
    Project      : Array Manager
    Repository   : array-manager
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Demonstrate dynamic array operations: append, insert, delete
        - Efficient and minimal time/space complexity
        - Professional, clear, and maintainable code
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

// Class representing a fixed-size array with utility methods
class Array {
private:
    int A[20];    // Fixed size array
    int size;     // Maximum capacity
    int length;   // Current number of elements

public:
    Array(int sz, int len, int init[]) : size(sz), length(len) {
        for (int i = 0; i < length; i++) A[i] = init[i];
    }

    // Display all elements in the array
    void display() const {
        cout << "\nElements are: ";
        for (int i = 0; i < length; i++) cout << A[i] << " ";
        cout << "\n";
    }

    // Append an element at the end if space permits
    void append(int x) {
        if (length < size) A[length++] = x;
    }

    // Insert element at a specific index
    void insert(int index, int x) {
        if (index >= 0 && index <= length) {
            for (int i = length; i > index; i--) A[i] = A[i - 1];
            A[index] = x;
            length++;
        }
    }

    // Delete element at a specific index and return it
    int remove(int index) {
        if (index >= 0 && index < length) {
            int x = A[index];
            for (int i = index; i < length - 1; i++) A[i] = A[i + 1];
            length--;
            return x;
        }
        return 0; // Return 0 if invalid index
    }
};

int main() {
    int init[] = {2, 3, 4, 5, 6};
    Array arr(20, 5, init);  // size=20, length=5, initial elements

    // Demonstration of delete operation
    cout << "Deleted element: " << arr.remove(0) << "\n";

    // Display current array elements
    arr.display();

    // Example of append and insert
    arr.append(10);
    arr.insert(2, 99);
    arr.display();

    return 0;
}
