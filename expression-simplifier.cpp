/*
--------------------------------------------------------------
    Project      : Expression Simplifier
    Repository   : expression-simplifier
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        Simplify an arithmetic string (e.g., "3+2+1") by
        sorting the numerical operands and rejoining them
        into a minimal-form string like "1+2+3".

    Core Concept:
        - Input format contains digits {1, 2, 3} separated by '+'.
        - Goal is to reorder digits in ascending order with '+'
          separators retained.

    Algorithmic Highlights:
        - Time Complexity : O(n)
        - Space Complexity: O(1)
        - Utilizes constant extra counters instead of sorting arrays.

    Technical Approach:
        1. Count frequency of each operand (1, 2, 3).
        2. Reconstruct sorted expression using frequency counts.
        3. Avoid redundant concatenations via efficient building.

--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

/*
--------------------------------------------------------------
    Function : simplifyAdditionExpression
    Purpose  : Simplifies and sorts arithmetic expressions
               with digits separated by '+'.
    Example  :
        Input  → "3+2+1+3+1"
        Output → "1+1+2+3+3"
--------------------------------------------------------------
*/
inline string simplifyAdditionExpression(const string &expr) {
    int count1 = 0, count2 = 0, count3 = 0;

    // Single pass: Count occurrences of 1, 2, and 3
    for (char ch : expr) {
        if (ch == '1') ++count1;
        else if (ch == '2') ++count2;
        else if (ch == '3') ++count3;
    }

    // Efficient output construction using stringstream
    ostringstream result;

    // Append '1's
    for (int i = 0; i < count1; ++i)
        result << '1' << '+';

    // Append '2's
    for (int i = 0; i < count2; ++i)
        result << '2' << '+';

    // Append '3's
    for (int i = 0; i < count3; ++i)
        result << '3' << '+';

    string simplified = result.str();

    // Remove trailing '+' if present
    if (!simplified.empty())
        simplified.pop_back();

    return simplified;
}

/*
--------------------------------------------------------------
    Function : main
    Purpose  : Driver function that reads input, invokes the
               simplifier, and displays the sorted expression.
--------------------------------------------------------------
*/
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string inputExpression;
    cin >> inputExpression;

    string simplifiedExpression = simplifyAdditionExpression(inputExpression);
    cout << simplifiedExpression << '\n';

    return 0;
}
