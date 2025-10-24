/*
 * Project: String to Integer Parser (myAtoi)
 * Repository: string-to-integer-parser
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program implements the string-to-integer conversion function
 * similar to C++'s std::stoi, handling:
 *   - Leading/trailing spaces
 *   - Optional '+' or '-' signs
 *   - Overflow and underflow
 *   - Non-digit characters
 *
 * Design Principles:
 *   - Time Complexity: O(n) where n = length of input string
 *   - Space Complexity: O(1), constant auxiliary memory
 *   - Robust, readable, and professional-grade implementation
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int myAtoi(const string &str) {
        int n = str.size();
        int i = 0;
        long result = 0; // Use long to detect overflow
        int sign = 1;

        // 1. Skip leading whitespaces
        while (i < n && str[i] == ' ') i++;

        // 2. Check for optional sign
        if (i < n && (str[i] == '+' || str[i] == '-')) {
            if (str[i] == '-') sign = -1;
            i++;
        }

        // 3. Parse digits
        while (i < n && isdigit(str[i])) {
            int digit = str[i] - '0';

            // 4. Check for overflow/underflow
            if (result > (INT_MAX - digit) / 10) {
                return sign == 1 ? INT_MAX : INT_MIN;
            }

            result = result * 10 + digit;
            i++;
        }

        return static_cast<int>(sign * result);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution s1;

    string str;
    cout << "Enter a string to convert to integer: ";
    cin >> str;

    int n = s1.myAtoi(str);

    cout << "Converted integer: " << n << '\n';

    return 0;
}
