/*
--------------------------------------------------------------
    Project      : Multi Input Collector
    Repository   : multi-input-collector
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Collect and print multiple types of inputs:
          1. Characters
          2. Words
          3. Full sentences
        - Ensure minimal space overhead by using std::vector efficiently.
        - Maintain time efficiency with straightforward iteration.
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    // Prompt for number of inputs
    cout << "Enter the total number of inputs: ";
    cin >> n;

    // ------------------------ Character Input ------------------------
    vector<char> array_c(n);  // Vector to store characters

    cout << "Enter " << n << " characters:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> array_c[i];
    }

    // Print characters with commas
    cout << "Printing characters back: ";
    for (int i = 0; i < n; i++) {
        cout << array_c[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "." << endl;

    // ------------------------ Word Input -----------------------------
    vector<string> array_s(n);  // Vector to store words

    cout << "Enter " << n << " words:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> array_s[i];
    }

    // Print words with commas
    cout << "Printing words back: ";
    for (int i = 0; i < n; i++) {
        cout << array_s[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "." << endl;

    // ------------------------ Sentence Input -------------------------
    vector<string> array_sentence(n);  // Vector to store sentences
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  // Ignore leftover newline

    cout << "Enter " << n << " sentences:" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin, array_sentence[i]);
    }

    // Print sentences with commas
    cout << "Printing sentences back: ";
    for (int i = 0; i < n; i++) {
        cout << array_sentence[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "." << endl;

    return 0;
}
