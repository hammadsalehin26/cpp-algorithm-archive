//=====================================================================
// Program: Optimized Lower Triangular Matrix in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Efficient representation of a lower triangular square matrix
//   using a 1D array to store only non-zero elements.
//   Provides Set, Get, and Display operations with O(1) access.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: LowerTri
// Purpose: Efficient storage and operations for lower triangular matrices
//=====================================================================
class LowerTri {
private:
    int* A; // 1D array storing only non-zero elements
    int n;  // Dimension of the matrix

    // Computes the index in 1D array for element (i,j)
    int Index(int i, int j) const {
        return n * (j - 1) - ((j - 2) * (j - 1)) / 2 + i - j;
    }

public:
    // Constructors
    LowerTri() : n(2) { A = new int[n*(n+1)/2]{0}; }
    LowerTri(int size) : n(size) { A = new int[n*(n+1)/2]{0}; }

    // Destructor
    ~LowerTri() { delete[] A; }

    // Set element at position (i,j)
    void Set(int i, int j, int x) {
        if(i >= j && i >= 1 && i <= n && j >= 1 && j <= n)
            A[Index(i,j)] = x;
    }

    // Get element at position (i,j)
    int Get(int i, int j) const {
        if(i >= j && i >= 1 && i <= n && j >= 1 && j <= n)
            return A[Index(i,j)];
        return 0; // Elements above the diagonal are zero
    }

    // Display full matrix
    void Display() const {
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= n; j++)
                cout << Get(i,j) << " ";
            cout << endl;
        }
    }

    // Get matrix dimension
    int GetDimension() const { return n; }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    int d;
    cout << "Enter Dimension of Lower Triangular Matrix: ";
    cin >> d;

    LowerTri lm(d);
    int x;

    cout << "Enter elements row-wise (only lower triangular elements):\n";
    for(int i = 1; i <= d; i++) {
        for(int j = 1; j <= i; j++) { // Input only lower-triangular elements
            cin >> x;
            lm.Set(i, j, x);
        }
    }

    cout << "\nLower Triangular Matrix Representation:\n";
    lm.Display();

    return 0;
}
