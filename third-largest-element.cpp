/*
 * Program: Find the 3rd Largest Element in an Array
 * -----------------------------------------------------
 * Purpose:
 *   - Efficiently determine the third largest element in an integer array.
 *   - Optimized to O(n) time complexity and O(1) space complexity.
 *
 * Institution: Jadavpur University
 * Technical Focus: Arrays, Linear Scan, Edge Case Handling
 */

#include <iostream>
#include <limits>   // For std::numeric_limits

using namespace std;

/**
 * Function: findThirdLargest
 * ---------------------------
 * Returns the third largest element in the array.
 * If the array has less than 3 elements, returns the maximum element.
 *
 * @param arr: input array of integers
 * @param n: size of the array
 * @return third largest element (or maximum if n < 3)
 */
int findThirdLargest(int arr[], int n) {
    int first = INT_MIN, second = INT_MIN, third = INT_MIN;

    for(int i = 0; i < n; i++) {
        int num = arr[i];

        // Update first, second, and third largest accordingly
        if(num > first) {
            third = second;
            second = first;
            first = num;
        } else if(num > second && num < first) {
            third = second;
            second = num;
        } else if(num > third && num < second) {
            third = num;
        }
    }

    // If array has less than 3 elements, return the largest
    return (n < 3) ? first : third;
}

int main() {
    int n;
    cin >> n;

    int arr[n]; // Input array

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int result = findThirdLargest(arr, n);
    cout << result << endl;

    return 0;
}
