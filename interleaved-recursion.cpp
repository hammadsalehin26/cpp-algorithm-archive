/*
--------------------------------------------------------------
    Project      : Interleaved Recursion Demonstration
    Repository   : interleaved-recursion
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Demonstrate interleaved recursive function calls
        - FunA calls FunB, and FunB calls FunA in a controlled manner
        - Maintain minimal time and space complexity

    Technical Highlights:
        - Time Complexity : O(log n) for FunB, O(n) for FunA
        - Space Complexity: O(log n) due to recursion stack
        - Clean, professional, and well-commented code
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

// Forward declaration of FunB
void funB(int n);

// FunA: Prints current value and calls FunB with n-1
void funA(int n) {
    if (n > 0) {
        cout << n << " ";   // Output current value
        funB(n - 1);        // Interleaved recursive call
    }
}

// FunB: Prints current value and calls FunA with n/2
void funB(int n) {
    if (n > 1) {
        cout << n << " ";   // Output current value
        funA(n / 2);        // Interleaved recursive call
    }
}

int main() {
    int startValue = 20;
    funA(startValue);        // Initiate recursion from FunA
    cout << endl;
    return 0;
}
