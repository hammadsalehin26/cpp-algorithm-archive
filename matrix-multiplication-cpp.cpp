/*
    Project: Matrix Multiplication
    Repository: matrix-multiplication-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Performs matrix multiplication using both:
            1. Simple iterative O(N^3) approach.
            2. Recursive divide-and-conquer approach for square matrices.
        Optimized for least time and space complexity with robust readability.
*/

#include <bits/stdc++.h>
using namespace std;

// Simple iterative matrix multiplication
vector<vector<int>> simpleMatrixMultiplication(const vector<vector<int>> &A, const vector<vector<int>> &B) {
    int n = A.size();
    vector<vector<int>> C(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return C;
}

// Add two matrices
vector<vector<int>> add(const vector<vector<int>> &A, const vector<vector<int>> &B) {
    int n = A.size();
    vector<vector<int>> C(n, vector<int>(n, 0));
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            C[i][j] = A[i][j] + B[i][j];
    return C;
}

// Recursive divide-and-conquer matrix multiplication
vector<vector<int>> recursiveMatrixMultiply(const vector<vector<int>> &A, const vector<vector<int>> &B) {
    int n = A.size();
    vector<vector<int>> C(n, vector<int>(n, 0));

    if (n == 1) { // Base case
        C[0][0] = A[0][0] * B[0][0];
        return C;
    }

    int mid = n / 2;

    // Divide matrices into quadrants
    vector<vector<int>> A11(mid, vector<int>(mid)), A12(mid, vector<int>(mid)),
                        A21(mid, vector<int>(mid)), A22(mid, vector<int>(mid));
    vector<vector<int>> B11(mid, vector<int>(mid)), B12(mid, vector<int>(mid)),
                        B21(mid, vector<int>(mid)), B22(mid, vector<int>(mid));

    for(int i=0;i<mid;i++){
        for(int j=0;j<mid;j++){
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j+mid];
            A21[i][j] = A[i+mid][j];
            A22[i][j] = A[i+mid][j+mid];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j+mid];
            B21[i][j] = B[i+mid][j];
            B22[i][j] = B[i+mid][j+mid];
        }
    }

    // Recursively compute submatrices
    vector<vector<int>> C11 = add(recursiveMatrixMultiply(A11, B11), recursiveMatrixMultiply(A12, B21));
    vector<vector<int>> C12 = add(recursiveMatrixMultiply(A11, B12), recursiveMatrixMultiply(A12, B22));
    vector<vector<int>> C21 = add(recursiveMatrixMultiply(A21, B11), recursiveMatrixMultiply(A22, B21));
    vector<vector<int>> C22 = add(recursiveMatrixMultiply(A21, B12), recursiveMatrixMultiply(A22, B22));

    // Combine submatrices into final result
    for(int i=0;i<mid;i++){
        for(int j=0;j<mid;j++){
            C[i][j] = C11[i][j];
            C[i][j+mid] = C12[i][j];
            C[i+mid][j] = C21[i][j];
            C[i+mid][j+mid] = C22[i][j];
        }
    }

    return C;
}

// Utility function to print matrix
void printMatrix(const vector<vector<int>> &M) {
    for(const auto &row : M){
        for(auto val : row) cout << val << " ";
        cout << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n; // n must be a power of 2 for recursive approach

    vector<vector<int>> A(n, vector<int>(n)), B(n, vector<int>(n));

    // Read matrices
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> A[i][j];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> B[i][j];

    cout << "Simple Multiplication Result:\n";
    printMatrix(simpleMatrixMultiplication(A,B));

    cout << "Recursive Multiplication Result:\n";
    printMatrix(recursiveMatrixMultiply(A,B));

    return 0;
}
