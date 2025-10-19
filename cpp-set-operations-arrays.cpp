//=====================================================================
// Program: Set Operations on Arrays
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//   Demonstrates union, intersection, and difference operations
//   on two sorted arrays efficiently using C++ vectors.
//   Time Complexity: O(n + m), Space Complexity: O(n + m)
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//=====================================================================
// Class: Array
// Purpose: Encapsulate array data and set operations
//=====================================================================
class Array {
public:
    vector<int> A;

    // Constructor
    Array(initializer_list<int> list) : A(list) {}

    // Display elements of array
    void Display() const {
        cout << "\nElements: ";
        for (int x : A) cout << x << " ";
        cout << endl;
    }

    // Union of two sorted arrays (no duplicates)
    static Array Union(const Array& arr1, const Array& arr2) {
        Array arr3({});
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j])
                arr3.A.push_back(arr1.A[i++]);
            else if (arr2.A[j] < arr1.A[i])
                arr3.A.push_back(arr2.A[j++]);
            else {
                arr3.A.push_back(arr1.A[i]);
                i++;
                j++;
            }
        }
        while (i < arr1.A.size()) arr3.A.push_back(arr1.A[i++]);
        while (j < arr2.A.size()) arr3.A.push_back(arr2.A[j++]);
        return arr3;
    }

    // Intersection of two sorted arrays
    static Array Intersection(const Array& arr1, const Array& arr2) {
        Array arr3({});
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j]) i++;
            else if (arr2.A[j] < arr1.A[i]) j++;
            else {
                arr3.A.push_back(arr1.A[i]);
                i++;
                j++;
            }
        }
        return arr3;
    }

    // Difference of two sorted arrays (arr1 - arr2)
    static Array Difference(const Array& arr1, const Array& arr2) {
        Array arr3({});
        size_t i = 0, j = 0;
        while (i < arr1.A.size() && j < arr2.A.size()) {
            if (arr1.A[i] < arr2.A[j]) arr3.A.push_back(arr1.A[i++]);
            else if (arr2.A[j] < arr1.A[i]) j++;
            else { i++; j++; } // Skip common elements
        }
        while (i < arr1.A.size()) arr3.A.push_back(arr1.A[i++]);
        return arr3;
    }
};

//=====================================================================
// Main Function
//=====================================================================
int main() {
    // Two sorted input arrays
    Array arr1 = {2, 9, 21, 28, 35};
    Array arr2 = {2, 3, 9, 18, 28};

    cout << "Array 1:";
    arr1.Display();

    cout << "Array 2:";
    arr2.Display();

    // Union
    Array arrUnion = Array::Union(arr1, arr2);
    cout << "\nUnion:";
    arrUnion.Display();

    // Intersection
    Array arrIntersection = Array::Intersection(arr1, arr2);
    cout << "\nIntersection:";
    arrIntersection.Display();

    // Difference (arr1 - arr2)
    Array arrDifference = Array::Difference(arr1, arr2);
    cout << "\nDifference (arr1 - arr2):";
    arrDifference.Display();

    return 0;
}
