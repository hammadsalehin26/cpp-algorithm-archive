/*
    Project: ASCII Hello World Box
    Repository: ascii-hello-world
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Prints a stylized ASCII box containing the message "HELLO WORLD;)".
        Demonstrates clean formatting, minimal overhead, and technical clarity.

    Algorithmic Highlights:
        • Time Complexity: O(1) — constant number of output statements
        • Space Complexity: O(1) — no extra memory used
        • Modular and reusable design for ASCII art printing
*/

#include <iostream>
#include <string>
using namespace std;

// Function to print a horizontal border of specified width
void printBorder(int width, char ch = '-') {
    cout << "|";
    for (int i = 0; i < width; ++i) cout << ch;
    cout << "|" << endl;
}

// Function to print a centered message within a border
void printMessage(const string &msg, int width) {
    cout << "| ";
    cout << msg;
    // Fill remaining space with spaces
    for (int i = 0; i < width - msg.length() - 1; ++i) cout << " ";
    cout << "|" << endl;
}

int main() {
    const string message = "HELLO WORLD;)";
    const int boxWidth = 16; // Adjust width as needed

    // Print the ASCII box
    printBorder(boxWidth);
    printMessage(message, boxWidth);
    printBorder(boxWidth, '_');

    /*
        Technical Highlights:
            • O(1) execution time, no loops beyond formatting.
            • Clean separation of border and message printing functions.
            • Easily adaptable for any message or box size.
            • Ideal for teaching, portfolio demonstration, or fun ASCII art.
    */

    return 0;
}
