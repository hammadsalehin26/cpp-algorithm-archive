// Repo Name Suggestion: cocktail-fruit-analyzer
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: Computes the average fruit content of a cocktail using efficient C++ practices.

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the average percentage of fruit in a cocktail.
 * @param contents Vector of double values representing percentage content of each fruit.
 * @return double Average fruit content.
 */
double cocktailFruitContent(const vector<double>& contents) {
    // Using accumulate for optimal and clean summation
    double sum = accumulate(contents.begin(), contents.end(), 0.0);
    return sum / contents.size(); // returns average
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; // number of fruits
    cin >> n;

    // Constraints check: 1 <= n <= 100
    if (n < 1 || n > 100) {
        cerr << "Invalid input size!\n";
        return 1;
    }

    vector<double> percentages(n);
    for (int i = 0; i < n; ++i) {
        cin >> percentages[i]; // read fruit content percentages
    }

    // Compute and display average fruit content
    cout << fixed << setprecision(2) << cocktailFruitContent(percentages) << "\n";

    return 0;
}
