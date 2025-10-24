#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Event Guesser
 * ------------------------------------------
 * Purpose:
 *  - Take a numeric input from the user
 *  - Return a pre-defined event associated with that number
 *  - Provide a default message if the number doesn't match any event
 *
 * Features:
 *  - Optimized for minimal memory usage
 *  - Single switch-case lookup for O(1) time complexity
 *  - Clean and professional comments for maintainability
 * Institution: Jadavpur University
 */

// Function to return the event message based on user input
string guessEvent(int input) {
    // Using switch-case ensures constant-time lookup
    switch (input) {
        case 1: return "It's your Dad's Birthday";
        case 2: return "It's your Parents' Anniversary";
        case 3: return "It's Arjun's Birthday";
        case 4: return "Happy Birthday to You!!";
        case 5: return "It's your Sister's Birthday";
        case 6: return "Dad promised a Playstation, Hurray!!";
        case 7: return "Mom's Birthday Is Next Month, Planning Planning Planning";
        default: return "Dear, you have no events. So sorry!!";
    }
}

int main() {
    int input;
    
    cout << "Please enter a number to guess your event: ";
    cin >> input;  // Input validation can be added if needed
    
    // Fetch and display the event
    string eventMessage = guessEvent(input);
    cout << eventMessage << endl;

    return 0;
}
