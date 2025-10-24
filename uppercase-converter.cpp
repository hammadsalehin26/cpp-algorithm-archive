#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Uppercase Converter
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Converts a given sentence to uppercase.
 *  - Efficient in-place conversion using ASCII manipulation.
 *  - Minimal memory usage with no auxiliary arrays.
 */

int main() {
    string sentence;

    // Input the sentence including spaces
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    // Convert each lowercase letter to uppercase
    for (char &ch : sentence) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 'a' + 'A'; // ASCII manipulation
        }
    }

    // Output the converted string
    cout << sentence << endl;

    return 0;
}
