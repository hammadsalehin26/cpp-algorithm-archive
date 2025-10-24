// Repo: lower-triangular-matrix
// Institution: Jadavpur University
// Description: Implements a lower triangular matrix using a 1D array for space efficiency.
// Features: Create, set, get, and display matrix elements with optimal memory usage.

#include <bits/stdc++.h>
using namespace std;

class LowerTriangularMatrix {
private:
    int n;          // Dimension of the matrix
    int *A;         // 1D array storing only lower triangular elements

    // Helper function to compute 1D index for element (i,j)
    int index(int i, int j) const {
        if (i >= j)
            return n * (j - 1) - (j - 2) * (j - 1) / 2 + (i - j);
        else
            return -1; // Not in lower triangle
    }

public:
    LowerTriangularMatrix(int size) : n(size) {
        // Allocate only n*(n+1)/2 elements
        A = new int[n * (n + 1) / 2]{0};
    }

    ~LowerTriangularMatrix() {
        delete[] A;
    }

    // Set element at (i,j)
    void set(int i, int j, int value) {
        int idx = index(i, j);
        if (idx != -1)
            A[idx] = value;
        // Elements above the diagonal are always 0; no need to store
    }

    // Get element at (i,j)
    int get(int i, int j) const {
        int idx = index(i, j);
        if (idx != -1)
            return A[idx];
        return 0; // Above diagonal
    }

    // Display the entire matrix
    void display() const {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cout << get(i, j) << " ";
            }
            cout << endl;
        }
    }

    // Fill matrix by user input
    void create() {
        cout << "Enter " << n * (n + 1) / 2 << " elements for the lower triangular matrix:\n";
        for (int j = 1; j <= n; j++) {
            for (int i = j; i <= n; i++) { // Only lower triangular elements
                int value;
                cin >> value;
                set(i, j, value);
            }
        }
    }
};

int main() {
    int n;
    cout << "Enter the dimension of the lower triangular matrix: ";
    cin >> n;

    LowerTriangularMatrix L(n);

    while (true) {
        cout << "\nChoose an operation:\n";
        cout << "1: Create matrix\n";
        cout << "2: Get element\n";
        cout << "3: Set element\n";
        cout << "4: Display matrix\n";
        cout << "5: Exit\n";
        int choice;
        cin >> choice;

        int i, j, value;
        switch (choice) {
            case 1:
                L.create();
                break;
            case 2:
                cout << "Enter row and column: ";
                cin >> i >> j;
                cout << "Element at (" << i << "," << j << ") = " << L.get(i, j) << endl;
                break;
            case 3:
                cout << "Enter row, column, and value: ";
                cin >> i >> j >> value;
                L.set(i, j, value);
                break;
            case 4:
                cout << "Matrix:\n";
                L.display();
                break;
            case 5:
                return 0; // Exit
            default:
                cout << "Invalid choice!\n";
        }
    }
}
