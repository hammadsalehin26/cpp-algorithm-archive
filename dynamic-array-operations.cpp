#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Dynamic Array Operations
 * 
 * Description:
 * Implements an Array ADT supporting insertion, deletion, search, sum,
 * display, reversal, min/max, and other common operations.
 * Uses vector for automatic memory management and O(1) amortized insertion/deletion.
 * 
 * Optimizations:
 * - Uses references and const correctness
 * - Minimal dynamic allocations
 * - Robust input checks
 * 
 * Institution: Jadavpur University
 */

class Array {
private:
    vector<int> A;  // Dynamic storage
public:
    Array(int size = 10) { A.reserve(size); }

    void insert(int index, int x) {
        if (index >= 0 && index <= (int)A.size())
            A.insert(A.begin() + index, x);
    }

    int remove(int index) {
        if (index >= 0 && index < (int)A.size()) {
            int val = A[index];
            A.erase(A.begin() + index);
            return val;
        }
        return -1;
    }

    int linearSearch(int key) {
        for (int i = 0; i < (int)A.size(); i++) {
            if (A[i] == key) {
                if (i > 0) swap(A[i], A[i - 1]); // Transposition method
                return i;
            }
        }
        return -1;
    }

    int get(int index) const {
        if (index >= 0 && index < (int)A.size()) return A[index];
        return -1;
    }

    void set(int index, int x) {
        if (index >= 0 && index < (int)A.size()) A[index] = x;
    }

    int max() const {
        return *max_element(A.begin(), A.end());
    }

    int min() const {
        return *min_element(A.begin(), A.end());
    }

    int sum() const {
        return accumulate(A.begin(), A.end(), 0);
    }

    double avg() const {
        return A.empty() ? 0.0 : static_cast<double>(sum()) / A.size();
    }

    void reverse() {
        reverse(A.begin(), A.end());
    }

    bool isSorted() const {
        return is_sorted(A.begin(), A.end());
    }

    void display() const {
        for (auto val : A) cout << val << " ";
        cout << endl;
    }

    int length() const { return A.size(); }
};

// Driver Menu
int main() {
    int size, choice, x, index;
    cout << "Enter initial size of array: ";
    cin >> size;

    Array arr(size);

    do {
        cout << "\nMenu\n1. Insert\n2. Delete\n3. Search\n4. Sum\n5. Display\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                cout << "Enter index: ";
                cin >> index;
                arr.insert(index, x);
                break;
            case 2:
                cout << "Enter index to delete: ";
                cin >> index;
                x = arr.remove(index);
                cout << "Deleted Element: " << x << endl;
                break;
            case 3:
                cout << "Enter element to search: ";
                cin >> x;
                index = arr.linearSearch(x);
                cout << "Element index: " << index << endl;
                break;
            case 4:
                cout << "Sum of array: " << arr.sum() << endl;
                break;
            case 5:
                arr.display();
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}
