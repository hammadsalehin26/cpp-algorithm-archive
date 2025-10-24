#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Pronic Number Checker
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Checks whether a given positive integer is a Pronic Number.
 *   A Pronic Number is the product of two consecutive integers, i.e., n = i*(i+1).
 * 
 * Optimization:
 *   Uses the mathematical property: if floor(sqrt(n)) * (floor(sqrt(n)) + 1) == n,
 *   then n is pronic. This avoids looping from 1 to n, reducing time complexity to O(1).
 * 
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    if(n < 0) {
        cout << "Invalid input. Please enter a positive integer!" << endl;
        return 0;
    }

    // Calculate floor of square root of n
    int root = static_cast<int>(sqrt(n));

    // Check if the number is a product of consecutive integers
    if(root * (root + 1) == n) {
        cout << n << " is a Pronic Number!!" << endl;
    } else {
        cout << n << " is not a Pronic Number!!" << endl;
    }

    return 0;
}
