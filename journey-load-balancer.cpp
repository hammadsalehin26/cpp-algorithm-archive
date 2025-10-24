/**
 * @file journey_load_balancer.cpp
 * @brief Optimized implementation of the "Jam Journey" computation problem.
 *
 * Developed with computational rigor and algorithmic clarity by a student of Jadavpur University.
 *
 * Core Objective:
 *   Given two integer arrays `a` and `b` of equal length `n`,
 *   compute the maximum cumulative load (b[i] - a[i]) across the journey,
 *   subject to entry and exit constraints.
 *
 * Algorithmic Design:
 *   - Validate constraints: a[0] == 0 and b[n-1] == 0.
 *   - Compute prefix sums of net load efficiently.
 *   - Track the maximum cumulative value on-the-fly.
 *
 * Time Complexity: O(n) — Linear scan with single pass.
 * Space Complexity: O(1) — Uses constant extra memory beyond input.
 *
 * Conceptual Analogy:
 *   Imagine checkpoints where `a[i]` units leave and `b[i]` units enter.
 *   We compute the running “load” along the path and find the highest level reached.
 */

#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

/**
 * @brief Computes the maximum cumulative load encountered during the journey.
 *
 * @param n Number of checkpoints.
 * @param a Vector representing units leaving at each checkpoint.
 * @param b Vector representing units entering at each checkpoint.
 * @return int The peak cumulative load during the journey.
 */
int jamJourney(int n, const vector<int>& a, const vector<int>& b)
{
    // Constraint check: journey must start and end with zero exchange points.
    if (a.empty() || b.empty() || n == 0)
        throw invalid_argument("Error: Input vectors cannot be empty.");

    if (b[n - 1] != 0 || a[0] != 0)
        throw invalid_argument("Invalid configuration: Journey must start and end neutrally.");

    int currentLoad = 0;   // Running load
    int maxLoad = INT_MIN; // Tracks maximum encountered load

    for (int i = 0; i < n; ++i)
    {
        currentLoad += b[i] - a[i];
        maxLoad = max(maxLoad, currentLoad);
    }

    return maxLoad;
}

/**
 * @brief Entry point demonstrating optimized computation.
 *
 * Reads input format:
 *   n
 *   a[0] b[0]
 *   a[1] b[1]
 *   ...
 *   a[n-1] b[n-1]
 */
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i] >> b[i];

    try
    {
        cout << jamJourney(n, a, b);
    }
    catch (const invalid_argument& e)
    {
        cerr << e.what() << '\n';
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
