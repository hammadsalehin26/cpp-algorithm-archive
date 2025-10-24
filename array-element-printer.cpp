#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
      Array Element Printer in C++
  ----------------------------------------------------------

  Objective:
    Print all elements of a statically initialized array.

  Technical Notes:
    - Uses range-based for loop for readability and O(n) traversal.
    - Minimal space usage: only the array itself occupies memory.
    - Time complexity: O(n), where n is the number of elements in the array.
    - No dynamic memory allocation required.

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

int main() {
    // Static array initialization
    int nums[] = {1, 2, 5, 7, 5};
    
    // Iterate and print each element
    for (int num : nums) {
        cout << num << endl;
    }

    return 0;
}
