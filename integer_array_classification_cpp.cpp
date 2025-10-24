#include <iostream>
using namespace std;

/*
 * Program: Integer Array Classification
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Reads exactly 10 integers from the user and counts the number of
 *   positive, negative, and zero values using minimal time and space.
 * Time Complexity: O(n) - single pass through the array (n=10)
 * Space Complexity: O(1) - uses fixed array of 10 integers
 * Notes:
 *   - Avoids dynamic allocation, uses static array since size is fixed
 *   - Single traversal ensures efficiency
 *   - Professional formatting for easy understanding
 */

int main() {
    const int SIZE = 10;      // Fixed array size
    int arr[SIZE];            // Array to store 10 integers
    int positive = 0, negative = 0, zero = 0;

    cout << "Enter 10 integer values:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];       // Input each integer
    }

    // Classify numbers in a single pass
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] > 0) positive++;
        else if (arr[i] < 0) negative++;
        else zero++;
    }

    // Output the counts
    cout << "Number of positive integers: " << positive << endl;
    cout << "Number of negative integers: " << negative << endl;
    cout << "Number of zeros: " << zero << endl;

    return 0;
}
