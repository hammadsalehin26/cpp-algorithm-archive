#include <bits/stdc++.h>
using namespace std;

/*
 * Matrix Transpose CLI
 * 
 * Features:
 * - Dynamically allocated matrix to support any size
 * - Prints original and transposed matrix
 * - Least time complexity: O(row*col)
 * - Minimal space complexity: stores only the original matrix and prints transpose on the fly
 *
 * Institution: Jadavpur University
 */

int main() {
    int row, col;

    // Input matrix dimensions
    cout << "Enter the number of rows and columns: ";
    cin >> row >> col;

    // Dynamically allocate the matrix
    vector<vector<int>> M(row, vector<int>(col));

    // Input matrix elements
    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Element at (" << i << "," << j << "): ";
            cin >> M[i][j];
        }
    }

    // Display the original matrix
    cout << "\nOriginal Matrix:\n";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << M[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\t*************************\t\n";
    cout << "\tThe Transpose of Matrix\t\n";

    // Display the transpose directly (without extra storage)
    for (int i = 0; i < col; i++) {
        for (int j = 0; j < row; j++) {
            cout << M[j][i] << " ";
        }
        cout << endl;
    }

    return 0;
}
