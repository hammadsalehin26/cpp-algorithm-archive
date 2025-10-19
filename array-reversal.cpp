//=====================================================================
// Program: Array Reversal Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates two methods of reversing an array:
//       1. Using auxiliary array (O(n) time, O(n) space)
//       2. In-place reversal using two-pointer technique (O(n) time, O(1) space)
//
//     In-place reversal is preferred for efficiency in space-critical applications.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Auxiliary array reversal: Time O(n), Space O(n)
//     In-place reversal: Time O(n), Space O(1)
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: Display
// Purpose : Print all elements of the vector
//---------------------------------------------------------------------
void Display(const vector<int>& arr) {
    cout << "\nElements are:\n";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
}

//---------------------------------------------------------------------
// Function: ReverseAux
// Purpose : Reverse array using an auxiliary array
// Complexity: O(n) time, O(n) extra space
//---------------------------------------------------------------------
void ReverseAux(vector<int>& arr) {
    vector<int> B(arr.size());
    int j = 0;
    for (int i = static_cast<int>(arr.size()) - 1; i >= 0; --i, ++j) {
        B[j] = arr[i];
    }
    arr = B; // Copy back
}

//---------------------------------------------------------------------
// Function: ReverseInPlace
// Purpose : Reverse array in-place using two-pointer technique
// Complexity: O(n) time, O(1) space
//---------------------------------------------------------------------
void ReverseInPlace(vector<int>& arr) {
    int i = 0, j = static_cast<int>(arr.size()) - 1;
    while (i < j) {
        swap(arr[i], arr[j]);
        ++i; --j;
    }
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate both reversal techniques
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize array (vector)
    vector<int> arr = {2, 3, 9, 16, 18, 21, 28, 32, 35};

    // Auxiliary array reversal demonstration
    ReverseAux(arr);
    cout << "After reversing using auxiliary array:";
    Display(arr);

    // In-place reversal demonstration (restores original order)
    ReverseInPlace(arr);
    cout << "After reversing in-place:";
    Display(arr);

    return 0; // Successful termination
}
