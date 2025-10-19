//=====================================================================
// Program: Tower of Hanoi Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program solves the classic Tower of Hanoi problem using recursion.
//     Objective: Move 'n' disks from source peg (A) to destination peg (C)
//     using auxiliary peg (B) following these rules:
//       1. Only one disk can be moved at a time.
//       2. A disk can only be placed on top of a larger disk.
//       3. All disks start on the source peg.
//
//     The function prints each move as (from_peg, to_peg).
//
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(2^n - 1) — exponential, as each move is necessary
//     Space Complexity : O(n) — recursion stack depth proportional to n
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Function: TOH(int n, int source, int auxiliary, int destination)
// Purpose : Solve Tower of Hanoi recursively
//---------------------------------------------------------------------
void TOH(int n, int source, int auxiliary, int destination) {
    if (n > 0) {
        // Step 1: Move n-1 disks from source to auxiliary, using destination as helper
        TOH(n - 1, source, destination, auxiliary);

        // Step 2: Move the nth disk from source to destination
        cout << "(" << source << " -> " << destination << ")" << endl;

        // Step 3: Move n-1 disks from auxiliary to destination, using source as helper
        TOH(n - 1, auxiliary, source, destination);
    }
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate Tower of Hanoi with 4 disks
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 4;      // Number of disks
    int A = 1, B = 2, C = 3; // Peg identifiers: 1=Source, 2=Auxiliary, 3=Destination

    cout << "Tower of Hanoi solution for " << n << " disks:\n";
    TOH(n, A, B, C);

    return 0; // Successful termination
}
