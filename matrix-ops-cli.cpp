#include <bits/stdc++.h>
using namespace std;

/*
 * Matrix Operations CLI
 * Supports Addition, Subtraction, Multiplication
 * 
 * Features:
 * - Dynamic memory allocation for matrices of any dimension
 * - Input validation for operations
 * - Least time complexity: O(n^2) for addition/subtraction, O(n^3) for multiplication
 * - Minimal space complexity using only required memory
 *
 * Institution: Jadavpur University
 */

int main() {
    int r1, c1, r2, c2;

    // Input dimensions for both matrices
    cout << "Enter rows and columns of Matrix 1: ";
    cin >> r1 >> c1;
    cout << "Enter rows and columns of Matrix 2: ";
    cin >> r2 >> c2;

    // Dynamic allocation of matrices
    vector<vector<int>> A(r1, vector<int>(c1));
    vector<vector<int>> B(r2, vector<int>(c2));

    // Input elements for Matrix A
    cout << "Enter elements of Matrix 1:\n";
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }

    // Input elements for Matrix B
    cout << "Enter elements of Matrix 2:\n";
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }

    // Choose operation
    int choice;
    cout << "Enter your choice:\n1. Addition\n2. Subtraction\n3. Multiplication\nChoice: ";
    cin >> choice;

    switch (choice) {
        case 1: // Addition
            if (r1 != r2 || c1 != c2) {
                cout << "Error: Matrices must have same dimensions for addition.\n";
                break;
            }
            cout << "Result of Addition:\n";
            for (int i = 0; i < r1; i++) {
                for (int j = 0; j < c1; j++)
                    cout << A[i][j] + B[i][j] << " ";
                cout << endl;
            }
            break;

        case 2: // Subtraction
            if (r1 != r2 || c1 != c2) {
                cout << "Error: Matrices must have same dimensions for subtraction.\n";
                break;
            }
            cout << "Result of Subtraction:\n";
            for (int i = 0; i < r1; i++) {
                for (int j = 0; j < c1; j++)
                    cout << A[i][j] - B[i][j] << " ";
                cout << endl;
            }
            break;

        case 3: // Multiplication
            if (c1 != r2) {
                cout << "Error: Columns of Matrix 1 must equal rows of Matrix 2 for multiplication.\n";
                break;
            }
            cout << "Result of Multiplication:\n";
            vector<vector<int>> prod(r1, vector<int>(c2, 0));
            for (int i = 0; i < r1; i++) {
                for (int j = 0; j < c2; j++) {
                    for (int k = 0; k < c1; k++)
                        prod[i][j] += A[i][k] * B[k][j];
                    cout << prod[i][j] << " ";
                }
                cout << endl;
            }
            break;

        default:
            cout << "Invalid choice! Please enter 1, 2, or 3.\n";
    }

    return 0;
}
