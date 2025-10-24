/*
 * Project: Number Utilities Suite
 * Repository: number-utilities-suite
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program provides multiple utility functions:
 *  1. Converts a number to binary string representation.
 *  2. Computes the sum of digits of a number.
 *  3. Checks if two numbers are amicable.
 *  4. Calculates the length of a C-style string.
 *
 * Design Principles:
 *   - Efficient algorithms with minimal extra space.
 *   - Time Complexity: O(log n) for binary conversion and sum of digits,
 *                      O(sqrt(max(a,b))) for amicable check optimization.
 *   - Space Complexity: O(1) extra space (except output strings).
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Converts an integer to binary string
string toBinary(long long n) {
    if (n == 0) return "0";
    string bin = "";
    while (n > 0) {
        bin = char('0' + (n % 2)) + bin; // prepend 0 or 1
        n /= 2;
    }
    return bin;
}

// Computes sum of digits using iteration
long sumOfDigits(long n) {
    long sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

// Checks if two numbers are amicable using optimized divisor sum
bool isAmicable(int a, int b) {
    auto sumDivisors = [](int x) {
        int sum = 1; // 1 is always a proper divisor
        for (int i = 2; i <= sqrt(x); ++i) {
            if (x % i == 0) {
                sum += i;
                if (i != x / i) sum += x / i; // add pair divisor
            }
        }
        return sum;
    };
    return (sumDivisors(a) == b && sumDivisors(b) == a);
}

// Returns length of C-style string
size_t lengthOfString(const char* str) {
    size_t len = 0;
    while (str[len] != '\0') ++len;
    return len;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Binary conversion
    long long n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Binary representation: " << toBinary(n) << '\n';

    // Sum of digits
    cout << "Sum of digits: " << sumOfDigits(n) << '\n';

    // Amicable numbers check
    int a, b;
    cout << "Enter two numbers to check for amicable pair: ";
    cin >> a >> b;
    if (isAmicable(a, b)) {
        cout << "The numbers are amicable pairs.\n";
    } else {
        cout << "The numbers are not amicable pairs.\n";
    }

    // String length
    char ch[100] = {'s','t','r','i','n','g','\0'};
    cout << "Length of string: " << lengthOfString(ch) << '\n';

    return 0;
}
