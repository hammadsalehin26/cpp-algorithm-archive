/*
 * Project: Armstrong Number Validator
 * Repository: armstrong-validator
 * Institution: Jadavpur University
 * 
 * Description:
 * -------------
 * A minimal, high-performance C++ program to determine whether a given integer 
 * is an Armstrong number (also known as a narcissistic number). 
 * 
 * The algorithm avoids redundant computations, ensuring optimal runtime 
 * and memory utilization. Each digit is processed exactly once — O(d) complexity.
 */

#include <iostream>   // For standard input/output operations
#include <cmath>      // For mathematical power function
using namespace std;

int main() {
    ios::sync_with_stdio(false); // Disable C I/O sync for faster performance
    cin.tie(nullptr);            // Untie cin from cout for efficiency
    
    long long n;                 // Use long long to handle larger inputs robustly
    cout << "Enter a number: ";
    cin >> n;

    // Input validation (ensures non-negative input)
    if (n < 0) {
        cerr << "Error: Armstrong numbers are defined for non-negative integers only.\n";
        return 1;
    }

    long long temp = n;          // Preserve the original value for final comparison
    int digits = 0;              // Count number of digits in 'n'

    // Efficient digit count (O(d))
    for (long long x = n; x > 0; x /= 10) {
        digits++;
    }

    long long sum = 0;           // To store the sum of powered digits

    // Compute the Armstrong sum (O(d))
    for (long long x = n; x > 0; x /= 10) {
        int rem = x % 10;
        sum += pow(rem, digits);  // Raise digit to power of total digits
    }

    // Comparison and output
    if (sum == temp) {
        cout << "It is an Armstrong Number!!";
    } else {
        cout << "It is not an Armstrong Number!!";
    }

    return 0;
}
