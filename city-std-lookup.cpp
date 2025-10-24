/*
    Project: City STD Code Lookup
    Repository: city-std-lookup
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program allows a user to store city names with their corresponding
        STD codes and efficiently look up the STD code of any city.

    Algorithmic Highlights:
        • Uses unordered_map for O(1) average-case lookup time.
        • Handles input robustly (flushes input buffer before getline).
        • Minimal auxiliary space beyond storing city-to-code mapping.
        • Linear time for input, constant time for search.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of cities: ";
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Flush newline from previous input

    unordered_map<string, int> citySTD; // Map city name to its STD code
    string cityName;
    int stdCode;

    // Input cities and corresponding STD codes
    for (int i = 0; i < n; ++i) {
        cout << "Enter name of city #" << (i+1) << ": ";
        getline(cin, cityName);

        cout << "Enter STD code of " << cityName << ": ";
        cin >> stdCode;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Flush newline

        citySTD[cityName] = stdCode;
    }

    // Search query
    string searchCity;
    cout << "Enter the city to be searched: ";
    getline(cin, searchCity);

    // Lookup STD code
    auto it = citySTD.find(searchCity);
    if (it != citySTD.end()) {
        cout << "The STD code of " << searchCity << " is: " << it->second << endl;
    } else {
        cout << "No match exists for the city: " << searchCity << endl;
    }

    /*
        Technical Highlights:
            • unordered_map provides average O(1) search time vs O(n) linear search.
            • Input handling with cin.ignore prevents common bugs with getline.
            • Minimal memory overhead while maintaining fast search performance.
            • Clean modular logic suitable for larger datasets.
    */

    return 0;
}
