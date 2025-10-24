#include <iostream>
using namespace std;

/*
  ----------------------------------------------------------
      Ultra-Efficient Integer Addition in C++
  ----------------------------------------------------------

  Objective:
    - Compute the sum of two integers using an inline function.
    - Demonstrate professional coding style with minimal overhead.

  Technical Highlights:
    - Time Complexity : O(1)
    - Space Complexity: O(1)
    - Inline function to remove call overhead
    - Clean, maintainable, and professional structure
    - Output clearly labeled for demonstration

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// Inline function to compute sum of two integers
inline int add(int a, int b) {
    return a + b; // Single operation, minimal memory usage
}

int main() {
    // Input integers
    constexpr int num1 = 10;
    constexpr int num2 = 15;

    // Compute sum efficiently
    const int sum = add(num1, num2);

    // Display results with clear labels
    cout << "Hello World" << endl;
    cout << "Sum is: " << sum << endl;

    return 0;
}
