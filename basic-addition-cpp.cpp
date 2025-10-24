#include <iostream>
using namespace std;

/*
  ----------------------------------------------------------
      Efficient Addition Program in C++
  ----------------------------------------------------------

  Objective:
    - Compute the sum of two integers using a dedicated function.
    - Demonstrate clean function usage and minimal overhead.

  Technical Highlights:
    - Time Complexity: O(1)
    - Space Complexity: O(1)
    - Professional, clear, and well-commented code
    - Illustrates basic function calling in C++

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// Function to compute sum of two integers
inline int add(int a, int b) {
    return a + b; // Direct return ensures minimal overhead
}

int main() {
    int num1 = 10, num2 = 15; // Input numbers
    int sum = add(num1, num2); // Compute sum

    // Display results
    cout << "Hello World" << endl;
    cout << "Sum is: " << sum << endl;

    return 0;
}
