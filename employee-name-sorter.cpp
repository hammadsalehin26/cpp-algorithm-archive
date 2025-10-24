/*
    Project: Employee Name Sorter
    Repository: employee-name-sorter
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Reads a list of employee names and sorts them alphabetically.
        Uses modern C++ practices for minimal time and space complexity.

    Algorithmic Highlights:
        • Time Complexity: O(n log n) — std::sort for efficient sorting
        • Space Complexity: O(n) — storing names in a vector
        • Robust input handling and professional-grade code
*/

#include <bits/stdc++.h>
using namespace std;

struct Employee {
    string name; // Employee name
};

int main() {
    int n;
    cout << "Enter the number of employees: ";
    cin >> n;
    cin.ignore(); // Consume newline after integer input

    vector<Employee> employees(n);

    // Input employee names
    for (int i = 0; i < n; i++) {
        cout << "Enter the name of employee " << i + 1 << ": ";
        getline(cin, employees[i].name);
    }

    // Sort employees alphabetically by name
    sort(employees.begin(), employees.end(),
         [](const Employee &a, const Employee &b) {
             return a.name < b.name; // Lexicographical comparison
         });

    // Display sorted names
    cout << "\nSorted Employee Names:\n";
    for (const auto &e : employees) {
        cout << e.name << endl;
    }

    return 0;
}
