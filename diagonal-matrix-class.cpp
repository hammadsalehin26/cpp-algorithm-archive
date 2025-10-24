#include <iostream>
#include <vector>
using namespace std;

/*
 * Program: Diagonal Matrix Class Manager
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Implements a space-efficient diagonal matrix class.
 *  - Only diagonal elements are stored (O(n) space).
 *  - Provides methods for setting, getting, and displaying elements.
 *  - Robust, maintainable, and optimized for constant-time access.
 */

class DiagonalMatrix {
private:
    int n;             // Dimension of the square matrix
    vector<int> A;     // Only store diagonal elements

public:
    // Default constructor with size 2
    DiagonalMatrix() : n(2), A(2, 0) {}

    // Parameterized constructor
    DiagonalMatrix(int size) : n(size), A(size, 0) {}

    // Set the value at position (i,j); only diagonal elements allowed
    void set(int i, int j, int x) {
        if (i == j && i >= 1 && i <= n) {
            A[i - 1] = x;
        }
        // Non-diagonal elements are implicitly zero, no storage needed
    }

    // Get the value at position (i,j)
    int get(int i, int j) const {
        if (i == j && i >= 1 && i <= n)
            return A[i - 1];
        return 0; // Off-diagonal elements are zero
    }

    // Display the full matrix
    void display() const {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << (i == j ? A[i] : 0) << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    int n;

    cout << "Enter the size of the diagonal matrix: ";
    cin >> n;

    // Initialize diagonal matrix of size n
    DiagonalMatrix d(n);

    // Example: set diagonal elements
    d.set(1, 1, 3);
    d.set(2, 2, 7);
    d.set(3, 3, 4);
    d.set(4, 4, 9);
    d.set(5, 5, 6);

    // Display full matrix
    cout << "Diagonal Matrix:\n";
    d.display();

    return 0;
}
