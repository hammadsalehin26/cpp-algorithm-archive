/**
 * @file hanoi_optimizer.cpp
 * @brief Optimized recursive solution to the Tower of Hanoi problem.
 *
 * Developed with precision and technical rigor by a student from Jadavpur University.
 * 
 * Algorithmic class: Recursive Divide & Conquer
 * Time Complexity: O(2^n - 1) — Asymptotically optimal
 * Space Complexity: O(n) — Recursion stack (minimal possible)
 *
 * Core Principle:
 *   Move (n-1) disks to the auxiliary tower,
 *   Move the largest disk to the destination,
 *   Then move (n-1) disks from auxiliary to destination.
 *
 * This implementation prioritizes readability, precision, and computational efficiency.
 */

#include <iostream>
using namespace std;

/**
 * @brief Performs recursive Tower of Hanoi moves.
 * 
 * @param n Number of disks to move.
 * @param source Source tower identifier.
 * @param auxiliary Auxiliary tower identifier.
 * @param destination Destination tower identifier.
 */
void towerOfHanoi(int n, int source, int auxiliary, int destination)
{
    // Base Case: No disks to move
    if (n <= 0)
        return;

    // Step 1: Move top (n-1) disks from source → auxiliary (using destination as helper)
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Step 2: Move the largest remaining disk from source → destination
    cout << "(" << source << " → " << destination << ")\n";

    // Step 3: Move the (n-1) disks from auxiliary → destination (using source as helper)
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

/**
 * @brief Entry point — initiates Tower of Hanoi demonstration.
 * 
 * Demonstrates recursive stack efficiency and function call symmetry.
 */
int main()
{
    ios::sync_with_stdio(false); // Fast I/O
    cin.tie(nullptr);

    int n = 3; // Example: number of disks
    towerOfHanoi(n, 1, 2, 3);

    return 0;
}
