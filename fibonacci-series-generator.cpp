#include <bits/stdc++.h>
using namespace std;

/*
  Optimized Fibonacci Series Generator in C++
  - Computes first n Fibonacci numbers efficiently
  - Uses O(n) time and O(1) extra space (besides output)
  - Avoids unnecessary dynamic vector growth by preallocation
  Author: Technical implementation style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Function to display Fibonacci series
void display(const vector<int> &fibo) {
    for (size_t i = 0; i < fibo.size(); i++) {
        cout << fibo[i] << " ";
    }
    cout << endl;
}

// Main program
int main() {
    int n;
    cout << "Enter the nth term: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Please enter a positive integer." << endl;
        return 0;
    }

    // Preallocate vector to avoid repeated memory reallocation
    vector<int> fibo(n, 0);
    fibo[0] = 0;
    if (n > 1) fibo[1] = 1;

    // Compute Fibonacci numbers iteratively
    for (int i = 2; i < n; i++) {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
    }

    // Display the series
    display(fibo);

    return 0;
}
