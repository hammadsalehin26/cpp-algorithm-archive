/*
--------------------------------------------------------------
    Project      : Student Names Sorter
    Repository   : student_names_sorter
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Read a list of student names
        - Sort them lexicographically
        - Output the sorted list
        - Optimize for minimal time and space usage
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    cout << "Enter the number of students: ";
    cin >> n;
    cin.ignore(); // Ignore the leftover newline character

    vector<string> names(n);

    // Input student names
    cout << "Enter the names of students:" << endl;
    for(int i = 0; i < n; i++) {
        getline(cin, names[i]);
    }

    // Sort names lexicographically using standard library sort (O(n log n))
    sort(names.begin(), names.end());

    // Output sorted names
    cout << "Sorted student names:" << endl;
    for(const auto &name : names) {
        cout << name << endl;
    }

    return 0;
}
