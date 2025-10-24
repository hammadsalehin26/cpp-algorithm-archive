#include <iostream>
#include <vector>
using namespace std;

/*
 * Program: Fruit Distance Counter
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Counts the number of apples and oranges falling within a house range [s, t].
 *  - Computes final positions directly without storing intermediate vectors.
 *  - Optimized for minimal space and O(n) time complexity.
 */

void countAppleOranges(long long s, long long t, long long a, long long b,
                       const vector<long long> &apples, const vector<long long> &oranges) {
    long long appleCount = 0;
    long long orangeCount = 0;

    // Count apples falling within the house range
    for (long long d : apples) {
        long long pos = a + d; // final position of apple
        if (pos >= s && pos <= t) {
            appleCount++;
        }
    }

    // Count oranges falling within the house range
    for (long long d : oranges) {
        long long pos = b + d; // final position of orange
        if (pos >= s && pos <= t) {
            orangeCount++;
        }
    }

    // Output results
    cout << appleCount << "\n" << orangeCount << endl;
}

int main() {
    long long s, t; // House range [s, t]
    long long a, b; // Tree positions
    long long m, n; // Number of apples and oranges

    cin >> s >> t;
    cin >> a >> b;
    cin >> m >> n;

    vector<long long> apples(m);
    vector<long long> oranges(n);

    // Input distances for apples
    for (long long i = 0; i < m; i++) cin >> apples[i];

    // Input distances for oranges
    for (long long i = 0; i < n; i++) cin >> oranges[i];

    // Count and print results
    countAppleOranges(s, t, a, b, apples, oranges);

    return 0;
}
