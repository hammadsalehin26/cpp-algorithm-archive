//=====================================================================
// Program: Array Operations Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates common operations on arrays:
//       1. Get value at a specific index
//       2. Set value at a specific index
//       3. Find Maximum and Minimum values
//       4. Compute Sum and Average of elements
//
//     Uses std::vector for dynamic and safe array management.
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) for linear operations (Max, Min, Sum, Avg)
//     Space Complexity : O(n) for storing array elements
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
#include <algorithm> // for std::max_element, std::min_element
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
// Function: Get
// Purpose : Get value at specified index
// Returns : Value at index or -1 if index invalid
//---------------------------------------------------------------------
int Get(const vector<int>& arr, int index) {
    if (index >= 0 && index < static_cast<int>(arr.size()))
        return arr[index];
    return -1; // Invalid index
}

//---------------------------------------------------------------------
// Function: Set
// Purpose : Set value at specified index
//---------------------------------------------------------------------
void Set(vector<int>& arr, int index, int x) {
    if (index >= 0 && index < static_cast<int>(arr.size()))
        arr[index] = x;
}

//---------------------------------------------------------------------
// Function: Max
// Purpose : Find maximum element in the array
//---------------------------------------------------------------------
int Max(const vector<int>& arr) {
    return *max_element(arr.begin(), arr.end());
}

//---------------------------------------------------------------------
// Function: Min
// Purpose : Find minimum element in the array
//---------------------------------------------------------------------
int Min(const vector<int>& arr) {
    return *min_element(arr.begin(), arr.end());
}

//---------------------------------------------------------------------
// Function: Sum
// Purpose : Compute sum of array elements
//---------------------------------------------------------------------
int Sum(const vector<int>& arr) {
    int s = 0;
    for (int x : arr)
        s += x;
    return s;
}

//---------------------------------------------------------------------
// Function: Avg
// Purpose : Compute average of array elements
//---------------------------------------------------------------------
float Avg(const vector<int>& arr) {
    if (arr.empty()) return 0.0f;
    return static_cast<float>(Sum(arr)) / arr.size();
}

//---------------------------------------------------------------------
// Function: main
// Purpose : Demonstrate array operations
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize array (vector) with elements
    vector<int> arr = {2, 3, 9, 16, 18, 21, 28, 32, 35};

    // Demonstrate operations
    cout << "Sum of elements: " << Sum(arr) << endl;
    cout << "Average of elements: " << Avg(arr) << endl;
    cout << "Maximum element: " << Max(arr) << endl;
    cout << "Minimum element: " << Min(arr) << endl;
    cout << "Element at index 3: " << Get(arr, 3) << endl;

    // Set value at index 0
    Set(arr, 0, 100);
    cout << "After setting index 0 to 100:\n";
    Display(arr);

    return 0; // Successful termination
}
