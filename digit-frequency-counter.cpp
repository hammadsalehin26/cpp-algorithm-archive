#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
      Digit Frequency Counter in C++
  ----------------------------------------------------------

  Objective:
    Count the frequency of each digit (0-9) in a given integer.

  Technical Highlights:
    - Single pass through digits using arithmetic operations.
    - O(log10(n)) time complexity, O(1) extra space.
    - Prints frequencies of digits from 0 to 9.
    - Avoids nested loops for maximal efficiency.
  
  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

void freqDigits(int n) {
    int freq[10] = {0};  // Array to store frequency of digits

    int num = n;
    // Traverse all digits of the number
    while (num > 0) {
        int rem = num % 10;
        freq[rem]++;   // Increment frequency of the extracted digit
        num /= 10;     // Remove the last digit
    }

    // Print frequencies in order from 0 to 9
    for (int i = 0; i < 10; i++) {
        cout << freq[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Digit frequencies for 0 1 2 3 4 5 6 7 8 9:" << endl;
    freqDigits(n);

    return 0;
}
