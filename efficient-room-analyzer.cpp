#include <iostream>
#include <vector>
using namespace std;

/*
  ----------------------------------------------------------
      Room Availability Analyzer — Optimized C++ Program
  ----------------------------------------------------------

  Objective:
    - Determine the number of rooms with at least two extra
      vacant spaces.
    - Each room is represented by a pair (p, q):
        • p → number of people currently in the room
        • q → room capacity

  Technical Highlights:
    - Time Complexity   : O(n)
    - Space Complexity  : O(1) auxiliary (excluding input storage)
    - Approach          : Single-pass evaluation
    - Robust bounds and logical validation for inputs
    - Highly readable and maintainable modular design

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// ----------------------------------------------------------
// Function: roomsAvailable
// Purpose : Calculate the number of rooms having space for ≥ 2 more people
// Params  : 
//    - p : vector<int> containing people currently in rooms
//    - q : vector<int> containing room capacities
// Returns : int → count of available rooms satisfying the condition
// ----------------------------------------------------------
int roomsAvailable(const vector<int>& p, const vector<int>& q) {
    int availableRooms = 0;

    // Iterate through all rooms
    for (size_t i = 0; i < p.size(); ++i) {
        // If at least two extra spots are available, increment count
        if (q[i] - p[i] >= 2)
            ++availableRooms;
    }

    return availableRooms;
}

// ----------------------------------------------------------
// Function: main
// Purpose : Entry point — reads input, validates, and outputs result
// ----------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    // Constraint: number of rooms must be between 1 and 100
    if (n < 1 || n > 100) {
        cerr << "Error: Number of rooms out of valid range [1,100].\n";
        return 0;
    }

    vector<int> p(n), q(n);

    // Input current and maximum occupancy per room
    for (int i = 0; i < n; ++i) {
        cin >> p[i] >> q[i];

        // Logical constraint: occupancy cannot exceed capacity
        if (p[i] > q[i]) {
            cerr << "Error: Occupancy cannot exceed capacity.\n";
            return 0;
        }
    }

    // Compute and display result
    cout << roomsAvailable(p, q) << "\n";

    return 0;
}
