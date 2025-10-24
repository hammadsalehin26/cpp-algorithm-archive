/*
 * Project: City Temperature Analyzer
 * Repository: city-temperature-analyzer
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program reads the names and temperatures of multiple cities,
 * calculates the average temperature, and identifies the maximum and minimum
 * temperatures among the cities.
 *
 * Design Principles:
 *   - Time Complexity: O(n) for single-pass computations
 *   - Space Complexity: O(n) for storing city names and temperatures
 *   - Professional-grade input handling with getline for city names
 *   - Clear and precise output formatting
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to calculate and print maximum and minimum temperatures
void MaxMinTemperature(const vector<int>& temps) {
    int minTemp = temps[0];
    int maxTemp = temps[0];

    for (int temp : temps) {
        if (temp < minTemp) minTemp = temp;
        if (temp > maxTemp) maxTemp = temp;
    }

    cout << "The maximum temperature is noted to be " << maxTemp << " degree Celsius\n";
    cout << "The minimum temperature is noted to be " << minTemp << " degree Celsius\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter the number of cities: ";
    cin >> n;
    cin.ignore(); // Clear newline from input buffer after reading integer

    if (n <= 0) {
        cerr << "Error: Number of cities must be positive.\n";
        return 1;
    }

    vector<string> city(n);
    vector<int> temps(n);

    // Input city names
    cout << "Enter the names of the cities:\n";
    for (int i = 0; i < n; ++i) {
        getline(cin, city[i]);
    }

    // Input corresponding temperatures
    cout << "Enter the temperature of respective cities in degree Celsius:\n";
    for (int i = 0; i < n; ++i) {
        cin >> temps[i];
    }

    // Display city names with temperatures
    cout << "\nCity-wise temperatures:\n";
    for (int i = 0; i < n; ++i) {
        cout << city[i] << ": " << temps[i] << " degree Celsius\n";
    }

    // Calculate average temperature
    double sum = accumulate(temps.begin(), temps.end(), 0.0);
    double avg = sum / n;
    cout << "\nThe average temperature is noted to be " << avg << " degree Celsius\n\n";

    // Compute and display max/min temperatures
    MaxMinTemperature(temps);

    return 0;
}
