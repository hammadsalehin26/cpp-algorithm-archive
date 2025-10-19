//=====================================================================
// Program: Static vs Dynamic Arrays Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates the difference between static arrays
//     and dynamic arrays in C++.
//
//     Static arrays:
//         - Fixed size at compile time
//         - Memory allocated on stack
//
//     Dynamic arrays (using std::vector):
//         - Size can be determined at runtime
//         - Memory allocated on heap, managed automatically
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — traversing arrays
//     Space Complexity : O(n) — memory proportional to array size
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate static and dynamic arrays
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Static array: fixed size, memory on stack
    int staticArray[5] = {2, 4, 6, 8, 10};

    // Dynamic array: size determined at runtime, memory on heap
    vector<int> dynamicArray(5); // vector automatically allocates memory
    dynamicArray[0] = 3;
    dynamicArray[1] = 5;
    dynamicArray[2] = 7;
    dynamicArray[3] = 9;
    dynamicArray[4] = 11;

    // Print static array
    cout << "Static Array: ";
    for (int i = 0; i < 5; i++)
        cout << staticArray[i] << " ";
    cout << endl;

    // Print dynamic array
    cout << "Dynamic Array: ";
    for (int i = 0; i < 5; i++)
        cout << dynamicArray[i] << " ";
    cout << endl;

    return 0; // Successful termination
}
