//=====================================================================
// Program: Sparse Matrix Representation & Addition in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Efficient representation of sparse matrices using 1D array of 
//   non-zero elements. Supports creation, display, and addition.
//=====================================================================

#include <iostream>
#include <vector>
using namespace std;

//=====================================================================
// Structure: Element
// Stores the row, column, and value of a non-zero element
//=====================================================================
struct Element {
    int i; // row index
    int j; // column index
    int x; // non-zero value
};

//=====================================================================
// Class: Sparse
// Purpose: Efficient storage and operations on sparse matrices
//=====================================================================
class Sparse {
private:
    int m, n;           // Matrix dimensions
    int num;             // Number of non-zero elements
    vector<Element> ele; // Dynamic array of non-zero elements

public:
    // Constructor
    Sparse(int rows = 0, int cols = 0, int nonZero = 0) : m(rows), n(cols), num(nonZero) {
        ele.reserve(nonZero);
    }

    // Create sparse matrix by user input
    void Create() {
        cout << "Enter Dimensions (rows cols): ";
        cin >> m >> n;
        cout << "Enter number of non-zero elements: ";
        cin >> num;
        ele.resize(num);
        cout << "Enter non-zero elements (row col value):\n";
        for (int i = 0; i < num; i++)
            cin >> ele[i].i >> ele[i].j >> ele[i].x;
    }

    // Display full matrix
    void Display() const {
        int k = 0;
        cout << "\nMatrix (" << m << "x" << n << "):\n";
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (k < num && i == ele[k].i && j == ele[k].j)
                    cout << ele[k++].x << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }

    // Add two sparse matrices
    Sparse Add(const Sparse &s) const {
        if (m != s.m || n != s.n) {
            cerr << "Matrix dimensions must match for addition.\n";
            return Sparse();
        }

        Sparse sum(m, n);
        int i = 0, j = 0;

        while (i < num && j < s.num) {
            if (ele[i].i < s.ele[j].i)
                sum.ele.push_back(ele[i++]);
            else if (ele[i].i > s.ele[j].i)
                sum.ele.push_back(s.ele[j++]);
            else { // same row
                if (ele[i].j < s.ele[j].j)
                    sum.ele.push_back(ele[i++]);
                else if (ele[i].j > s.ele[j].j)
                    sum.ele.push_back(s.ele[j++]);
                else { // same position
                    Element temp = ele[i];
                    temp.x += s.ele[j].x;
                    sum.ele.push_back(temp);
                    i++; j++;
                }
            }
        }

        // Add remaining elements
        while (i < num) sum.ele.push_back(ele[i++]);
        while (j < s.num) sum.ele.push_back(s.ele[j++]);

        sum.num = sum.ele.size();
        return sum;
    }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    Sparse s1, s2, s3;

    cout << "Create First Sparse Matrix\n";
    s1.Create();
    cout << "Create Second Sparse Matrix\n";
    s2.Create();

    s3 = s1.Add(s2);

    cout << "\nFirst Matrix:";
    s1.Display();

    cout << "\nSecond Matrix:";
    s2.Display();

    cout << "\nSum Matrix:";
    s3.Display();

    return 0;
}
