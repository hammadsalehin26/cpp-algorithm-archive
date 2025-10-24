#include <iostream>
#include <memory> // For smart pointers
using namespace std;

/*
  ----------------------------------------------------------
      Ultra-Efficient Dynamic Array Generator in C++
  ----------------------------------------------------------

  Objective:
    - Dynamically allocate an integer array of given size.
    - Initialize array elements with values from 1 to size.
    - Demonstrate clean memory management using smart pointers.

  Technical Highlights:
    - Time Complexity : O(n)
    - Space Complexity: O(n)
    - Uses unique_ptr for automatic memory management
    - Professional, maintainable, and well-commented code

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// Function to generate a dynamic array of given size
unique_ptr<int[]> generateArray(int size) {
    unique_ptr<int[]> arr(new int[size]); // Smart pointer handles deletion
    for (int i = 0; i < size; ++i) {
        arr[i] = i + 1; // Initialize array elements
    }
    return arr; // Return smart pointer (move semantics used)
}

int main() {
    constexpr int size = 7; // Size of the array

    // Generate dynamic array
    unique_ptr<int[]> ptr = generateArray(size);

    // Display array elements
    for (int i = 0; i < size; ++i) {
        cout << ptr[i] << endl;
    }

    // No manual delete needed; memory is automatically released
    return 0;
}
