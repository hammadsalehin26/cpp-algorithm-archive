#include <iostream>
#include <vector>
using namespace std;

/*
 * Program: Diagonal Matrix Interactive Manager
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *   - Efficient storage and management of diagonal matrices.
 *   - Supports interactive creation, getting, setting, and displaying of matrix elements.
 *   - Uses minimal space by storing only diagonal elements.
 *   - All operations are optimized for O(1) access where applicable.
 */

class DiagonalMatrix {
private:
    vector<int> A; // Only store diagonal elements
    int n;         // Dimension of the matrix

public:
    // Constructor initializes diagonal matrix of size n
    DiagonalMatrix(int size) : n(size), A(size, 0) {}

    // Interactive creation of the diagonal matrix
    void Create() {
        cout << "Enter " << n << " diagonal elements:\n";
        for (int i = 0; i < n; ++i) {
            cin >> A[i];
        }
    }

    // Get element at position (i,j)
    int Get(int i, int j) const {
        if (i == j && i >= 1 && i <= n)
            return A[i - 1];
        return 0; // Non-diagonal elements are always zero
    }

    // Set element at position (i,j)
    void Set(int i, int j, int x) {
        if (i == j && i >= 1 && i <= n)
            A[i - 1] = x;
        else
            cout << "Cannot set non-diagonal elements. They are always 0.\n";
    }

    // Display full matrix
    void Display() const {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << (i == j ? A[i] : 0) << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    int n, choice;
    cout << "Enter the dimension of the diagonal matrix: ";
    cin >> n;

    DiagonalMatrix matrix(n);

    do {
        cout << "\nMenu:\n";
        cout << "1: Create diagonal matrix\n";
        cout << "2: Get element\n";
        cout << "3: Set element\n";
        cout << "4: Display matrix\n";
        cout << "5: Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        int i, j, x;

        switch (choice) {
            case 1:
                matrix.Create();
                break;
            case 2:
                cout << "Enter row and column indices: ";
                cin >> i >> j;
                cout << "Element at (" << i << "," << j << ") = " << matrix.Get(i, j) << "\n";
                break;
            case 3:
                cout << "Enter row, column, and value: ";
                cin >> i >> j >> x;
                matrix.Set(i, j, x);
                break;
            case 4:
                cout << "Diagonal Matrix:\n";
                matrix.Display();
                break;
            case 5:
                cout << "Exiting program.\n";
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (true);

    return 0;
}
