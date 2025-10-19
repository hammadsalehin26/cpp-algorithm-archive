//=====================================================================
// Program: Interactive Array Menu
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program provides an interactive menu to perform array
//     operations including Insert, Delete, Search, Sum, Display, etc.
//     Uses std::vector for dynamic memory management and optimal operations.
//
// Complexity Analysis:
//     Insert/Delete at specific index : O(n)
//     Linear Search                    : O(n)
//     Sum/Display                      : O(n)
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
#include <algorithm> // For std::swap
using namespace std;

//---------------------------------------------------------------------
// Class: Array
// Purpose : Encapsulate dynamic array operations
//---------------------------------------------------------------------
class Array {
public:
    vector<int> A;

    // Display elements
    void Display() const {
        cout << "\nElements are:\n";
        for (int x : A)
            cout << x << " ";
        cout << endl;
    }

    // Append element at the end
    void Append(int x) {
        A.push_back(x);
    }

    // Insert element at index
    void Insert(int index, int x) {
        if (index >= 0 && index <= (int)A.size())
            A.insert(A.begin() + index, x);
    }

    // Delete element at index and return it
    int Delete(int index) {
        if (index >= 0 && index < (int)A.size()) {
            int x = A[index];
            A.erase(A.begin() + index);
            return x;
        }
        return 0;
    }

    // Linear Search with Move-to-Front heuristic
    int LinearSearch(int key) {
        for (size_t i = 0; i < A.size(); ++i) {
            if (A[i] == key) {
                swap(A[i], A[0]);
                return i;
            }
        }
        return -1;
    }

    // Sum of elements
    int Sum() const {
        int s = 0;
        for (int x : A) s += x;
        return s;
    }

    // Check if array is sorted
    bool isSorted() const {
        for (size_t i = 0; i < A.size() - 1; ++i) {
            if (A[i] > A[i + 1]) return false;
        }
        return true;
    }
};

//---------------------------------------------------------------------
// Function: main
// Purpose : Interactive menu-driven program
//---------------------------------------------------------------------
int main() {
    Array arr;
    int ch, x, index;

    cout << "Enter initial number of elements in array: ";
    int n;
    cin >> n;

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i) {
        cin >> x;
        arr.Append(x);
    }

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
                if (index != -1)
                    cout << "Element found at index " << index << endl;
                else
                    cout << "Element not found\n";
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
