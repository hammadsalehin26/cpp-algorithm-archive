#include <iostream>
#include <vector>
using namespace std;

/*
 * Program: Diagonal Matrix Optimization
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Efficient storage and manipulation of a diagonal matrix.
 *  - Only stores non-zero diagonal elements to minimize space.
 *  - Supports Set, Get, and Display operations with O(1) access time for diagonal elements.
 */

class DiagonalMatrix {
private:
    vector<int> A; // Stores only diagonal elements
    int n;         // Matrix size

public:
    // Constructor to initialize matrix of size n
    DiagonalMatrix(int size) : n(size) {
        A.resize(n, 0); // Initialize all diagonal elements to 0
    }

    // Set value at position (i,j); only diagonal elements are stored
    void Set(int i, int j, int x) {
        if (i == j && i >= 1 && i <= n)
            A[i - 1] = x;
    }

    // Get value at position (i,j); returns 0 for non-diagonal elements
    int Get(int i, int j) const {
        if (i == j && i >= 1 && i <= n)
            return A[i - 1];
        return 0;
    }

    // Display the full matrix
    void Display() const {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j)
                    cout << A[i] << " ";
                else
                    cout << "0 ";
            }
            cout << "\n";
        }
    }
};

int main() {
    int size = 4; // Define matrix size
    DiagonalMatrix m(size);

    // Set diagonal elements
    m.Set(1, 1, 5);
    m.Set(2, 2, 8);
    m.Set(3, 3, 9);
    m.Set(4, 4, 12);

    // Get a diagonal element
    cout << "Element at (2,2): " << m.Get(2, 2) << endl;

    // Display the full matrix
    cout << "Diagonal Matrix:" << endl;
    m.Display();

    return 0;
}
