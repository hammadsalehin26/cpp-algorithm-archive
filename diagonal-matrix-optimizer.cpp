#include <iostream>
#include <vector>
using namespace std;

/*
 * Program: Diagonal Matrix Optimizer
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *   - Efficiently stores and manages diagonal matrices.
 *   - Only diagonal elements are stored to save space.
 *   - Provides Set, Get, and Display operations with optimal time complexity.
 *   - Minimal memory footprint and high maintainability.
 */

class DiagonalMatrix {
private:
    vector<int> A; // Stores only diagonal elements
    int n;         // Matrix size

public:
    // Constructor initializes diagonal matrix of size n
    DiagonalMatrix(int size) : n(size), A(size, 0) {}

    // Set value at position (i,j); stores only diagonal elements
    void Set(int i, int j, int x) {
        if (i == j && i >= 1 && i <= n)
            A[i - 1] = x;
    }

    // Get value at position (i,j); returns 0 for non-diagonal
    int Get(int i, int j) const {
        if (i == j && i >= 1 && i <= n)
            return A[i - 1];
        return 0;
    }

    // Display full matrix
    void Display() const {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << (i == j ? A[i] : 0) << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    int size = 4; 
    DiagonalMatrix m(size);

    // Set diagonal elements
    m.Set(1, 1, 5);
    m.Set(2, 2, 8);
    m.Set(3, 3, 9);
    m.Set(4, 4, 12);

    // Access diagonal element
    cout << "Element at (2,2): " << m.Get(2, 2) << endl;

    // Display the matrix
    cout << "Diagonal Matrix:" << endl;
    m.Display();

    return 0;
}
