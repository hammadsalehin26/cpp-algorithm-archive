#include <bits/stdc++.h>
using namespace std;

/*
 * Matrix Operations: Addition, Subtraction, Multiplication
 * Efficient implementation using dynamic arrays
 *
 * Key Features:
 * - Uses pointers to operate on matrices directly
 * - Dynamic allocation for any n x n matrix
 * - Least time complexity: O(n^2) for addition/subtraction, O(n^3) for multiplication
 * - Minimal extra space usage
 *
 * Institution: Jadavpur University
 */

void display(int **matrix, int n) {
    // Display a n x n matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }
}

int **create(int n) {
    // Dynamically create n x n matrix and fill with user input
    int **matrix = new int*[n];
    for (int i = 0; i < n; i++)
        matrix[i] = new int[n];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cout << "Enter element (" << i << "," << j << "): ";
            cin >> matrix[i][j];
        }
    return matrix;
}

void add(int **A, int **B, int n) {
    cout << "\nMatrix Addition:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << A[i][j] + B[i][j] << " ";
        cout << endl;
    }
}

void subtract(int **A, int **B, int n) {
    cout << "\nMatrix Subtraction:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << A[i][j] - B[i][j] << " ";
        cout << endl;
    }
}

int **product(int **A, int **B, int n) {
    cout << "\nMatrix Multiplication:\n";
    int **C = new int*[n];
    for (int i = 0; i < n; i++)
        C[i] = new int[n]();

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            for (int k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];

    return C;
}

int main() {
    int n;
    cout << "Enter matrix dimension (n x n): ";
    cin >> n;

    // Create two matrices
    int **A = create(n);
    int **B = create(n);

    // Perform operations
    add(A, B, n);
    subtract(A, B, n);
    int **C = product(A, B, n);

    cout << "\nResult of Multiplication:\n";
    display(C, n);

    // Free dynamically allocated memory
    for (int i = 0; i < n; i++) {
        delete[] A[i];
        delete[] B[i];
        delete[] C[i];
    }
    delete[] A;
    delete[] B;
    delete[] C;

    return 0;
}
