/*
    Project: In-Place Array Reversal — Optimal Time & Space Implementation
    Repository: cpp-inplace-array-reversal
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program reverses an array entered by the user with minimal
        time and space complexity.

        Design Objectives:
            → Time Complexity: O(n)
            → Space Complexity: O(1)
            → In-place transformation (no auxiliary containers)
        
        Conceptual Overview:
            The algorithm performs element-wise swaps between symmetric
            positions from the beginning and end of the array until they meet
            at the center — a textbook demonstration of in-place data reversal.

        Applications:
            - Data structure transformations
            - Algorithmic preprocessing
            - Memory-efficient array manipulations
*/

#include <iostream>
using namespace std;

/*
    Function: reverseArray
    Purpose : Reverses an integer array in place.
    Input   : arr[] - the target array
              n     - size of the array
    Output  : Mutates arr[] such that its elements are reversed
    Logic   :
        - Initialize two pointers: start (0) and end (n-1)
        - Swap elements at these indices and move pointers inward
*/
void reverseArray(int arr[], int n) {
    int start = 0;
    int end = n - 1;

    while (start < end) {
        // Swap elements using a temporary variable
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        // Move indices inward
        ++start;
        --end;
    }
}

/*
    Function: main
    Role    : Entry point of the program
    Steps   :
        1. Accept array size and elements from user.
        2. Reverse the array in place using reverseArray().
        3. Display the reversed sequence.
*/
int main() {
    int n;

    cout << "Enter the size of the array: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Error: Array size must be positive." << endl;
        return 1; // non-zero exit for invalid input
    }

    int arr[n]; // stack-allocated fixed-size array

    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    reverseArray(arr, n);

    cout << "\nReversed Array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    /*
        Technical Notes:
        - In-place reversal ensures O(1) auxiliary memory.
        - No use of std::vector or extra buffers.
        - Deterministic and cache-friendly loop structure.
    */

    return 0; // graceful termination
}
