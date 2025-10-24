#include <iostream>
#include <string>
using namespace std;

/*
 * Mad Libs Poem Generator
 * 
 * This program prompts the user to input a few words (colors, commodity, plural noun)
 * and generates a short customized poem.
 * 
 * Optimizations:
 * - Uses std::string for flexible string handling
 * - getline() to handle multi-word inputs
 * - Minimal memory usage
 * - Linear, O(1) operations for string concatenation
 * 
 * Institution: Jadavpur University
 */

int main() {
    // Variables to store user input
    string colour1, colour2, commodity, pluralNoun;

    // Prompting and reading inputs
    cout << "Enter first colour: ";
    getline(cin, colour1);

    cout << "Enter second colour: ";
    getline(cin, colour2);

    cout << "Enter a commodity: ";
    getline(cin, commodity);

    cout << "Enter a plural noun: ";
    getline(cin, pluralNoun);

    // Output the customized poem
    cout << "\nGenerated Poem:\n";
    cout << "Roses are " << colour1 << ", Violets are " << colour2 << endl;
    cout << commodity << " is green" << endl;
    cout << "So are " << pluralNoun << endl;

    return 0;
}
