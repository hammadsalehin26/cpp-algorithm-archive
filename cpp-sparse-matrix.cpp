//=====================================================================
// Program: Sparse Matrix Representation & Addition in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Efficient sparse matrix representation using dynamic array of
//   non-zero elements. Supports input, display, and addition.
//=====================================================================

#include <iostream>
#include <vector>
using namespace std;

//=====================================================================
// Class: Element
// Stores the position (i,j) and value (x) of non-zero elements
//=====================================================================
class Element {
public:
    int i; // Row index
    int j; // Column index
    int x; // Non-zero value
};

//=====================================================================
// Class: Sparse
// Represents a sparse matrix efficiently
//=====================================================================
class Sparse {
private:
    int m; // Rows
    int n; // Columns
    int num; // Number of non-zero elements
    Element* ele; // Dynamic array of non-zero elements

public:
    // Constructor
    Sparse(int rows = 0, int cols = 0, int nonZero = 0) 
        : m(rows), n(cols), num(nonZero) {
        ele = new Element[num];
    }

    // Destructor
    ~Sparse() {
        delete[] ele;
    }

    // Overloaded input operator
    friend istream& operator>>(istream& is, Sparse& s) {
        cout << "Enter " << s.num << " non-zero elements (row col value):\n";
        for (int i = 0; i < s.num; i++)
            is >> s.ele[i].i >> s.ele[i].j >> s.ele[i].x;
        return is;
    }

    // Overloaded output operator
    friend ostream& operator<<(ostream& os, Sparse& s) {
        int k = 0;
        for (int i = 0; i < s.m; i++) {
            for (int j = 0; j < s.n; j++) {
                if (k < s.num && s.ele[k].i == i && s.ele[k].j == j)
                    os << s.ele[k++].x << " ";
                else
                    os << "0 ";
            }
            os << endl;
        }
        return os;
    }

    // Overloaded addition operator
    Sparse operator+(Sparse& s) {
        if (m != s.m || n != s.n) {
            cerr << "Matrix dimensions must match for addition!" << endl;
            return Sparse(); // Return empty matrix
        }

        Sparse sum(m, n, num + s.num);
        int i = 0, j = 0, k = 0;

        // Merge non-zero elements efficiently
        while (i < num && j < s.num) {
            if (ele[i].i < s.ele[j].i)
                sum.ele[k++] = ele[i++];
            else if (ele[i].i > s.ele[j].i)
                sum.ele[k++] = s.ele[j++];
            else { // same row
                if (ele[i].j < s.ele[j].j)
                    sum.ele[k++] = ele[i++];
                else if (ele[i].j > s.ele[j].j)
                    sum.ele[k++] = s.ele[j++];
                else { // same position
                    Element temp = ele[i];
                    temp.x += s.ele[j].x;
                    sum.ele[k++] = temp;
                    i++; j++;
                }
            }
        }

        // Add remaining elements
        while (i < num) sum.ele[k++] = ele[i++];
        while (j < s.num) sum.ele[k++] = s.ele[j++];

        sum.num = k; // Update actual number of non-zero elements
        return sum;
    }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    int rows = 5, cols = 5, nonZero = 5;

    Sparse s1(rows, cols, nonZero);
    Sparse s2(rows, cols, nonZero);

    cout << "Input First Sparse Matrix:" << endl;
    cin >> s1;

    cout << "Input Second Sparse Matrix:" << endl;
    cin >> s2;

    Sparse sum = s1 + s2;

    cout << "\nFirst Matrix:\n" << s1;
    cout << "\nSecond Matrix:\n" << s2;
    cout << "\nSum Matrix:\n" << sum;

    return 0;
}

