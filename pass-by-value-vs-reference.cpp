#include <iostream>
using namespace std;

/*
 * Function: incrementAndReturn
 * ----------------------------
 * Demonstrates the difference between pass-by-value and pass-by-reference.
 * In the original code, 'a' was passed by value, so changes inside the function
 * did not affect the caller's variable. Here, we can use reference to modify it.
 *
 * Parameters:
 *   a - reference to the first integer
 *   b - integer (unused here, can be used for further operations)
 *
 * Returns:
 *   Updated value of 'a'
 */
int incrementAndReturn(int &a, int b) {
    a++;            // increment actual variable passed by reference
    cout << "Inside function, incremented value: " << a << endl;
    return a;       // return the updated value
}

int main() {
    int num1 = 10, num2 = 15, sum;

    // Call function with num1 passed by reference
    sum = incrementAndReturn(num1, num2);

    cout << "After function call, num1: " << num1 << endl;
    cout << "Returned sum: " << sum << endl;

    return 0;
}
