#include <iostream>
#include <vector>
using namespace std;

// Class representing a lower triangular matrix
class LowerTriangularMatrix {
private:
    int n;          // Dimension of the square matrix
    vector<int> A;  // 1D storage for non-zero elements

    // Convert 2D indices to 1D index for lower triangle
    int index(int i, int j) const {
        return i * (i - 1) / 2 + (j - 1); // 1-based indexing
    }

public:
    // Constructor
    LowerTriangularMatrix(int dim) : n(dim), A(dim * (dim + 1) / 2, 0) {}

    // Set element at position (i,j)
    void set(int i, int j, int value) {
        if (i >= j) {
            A[index(i, j)] = value;
        }
    }

    // Get element at position (i,j)
    int get(int i, int j) const {
        if (i >= j) {
            return A[index(i, j)];
        }
        return 0; // Upper triangle elements are always zero
    }

    // Display the full matrix
    void display() const {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cout << get(i, j) << " ";
            }
            cout << endl;
        }
    }

    // Fill the lower triangular elements
    void create() {
        cout << "Enter " << n * (n + 1) / 2 << " elements (row-wise for lower triangle):\n";
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= i; ++j) {
                int val;
                cin >> val;
                set(i, j, val);
            }
        }
    }
};

int main() {
    int dim;
    cout << "Enter dimension of lower triangular matrix: ";
    cin >> dim;

    LowerTriangularMatrix LTM(dim);
    int choice;

    do {
        cout << "\nMenu:\n";
        cout << "1. Create matrix\n";
        cout << "2. Get element\n";
        cout << "3. Set element\n";
        cout << "4. Display matrix\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                LTM.create();
                break;
            case 2: {
                int i, j;
                cout << "Enter row and column: ";
                cin >> i >> j;
                cout << "Element at (" << i << "," << j << ") = " << LTM.get(i, j) << endl;
                break;
            }
            case 3: {
                int i, j, val;
                cout << "Enter row, column, and value: ";
                cin >> i >> j >> val;
                LTM.set(i, j, val);
                break;
            }
            case 4:
                cout << "Lower triangular matrix:\n";
                LTM.display();
                break;
            case 5:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (true);

    return 0;
}
