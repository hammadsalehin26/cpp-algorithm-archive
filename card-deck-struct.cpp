#include <bits/stdc++.h>
using namespace std;

/*
 * Structure: Card
 * -----------------
 * Represents a playing card with three attributes:
 * - face:   Integer representing the face value (1-13 for standard cards)
 * - shape:  Integer representing the suit/shape (0: Hearts, 1: Diamonds, etc.)
 * - color:  Integer representing color (0: Red, 1: Black)
 *
 * Using a struct keeps all related attributes together in contiguous memory,
 * ensuring fast access and minimal overhead.
 */
struct Card {
    int face;
    int shape;
    int color;
};

int main() {
    // Single card initialization
    Card C;            // Default declaration
    C.face = 1;
    C.shape = 0;
    C.color = 0;

    // Alternative initialization using initializer list
    Card c = {1, 0, 0};

    // Initialize a deck of cards (example: first 3 cards)
    Card deck[52] = {
        {1, 0, 0},   // Ace of Hearts
        {2, 0, 0},   // 2 of Hearts
        {1, 1, 0}    // Ace of Diamonds
        // Remaining cards can be initialized similarly
    };

    // Accessing members of the first card in the deck
    cout << "Deck[0] Face: " << deck[0].face << endl;
    cout << "Deck[0] Shape: " << deck[0].shape << endl;
    cout << "Deck[0] Color: " << deck[0].color << endl;

    return 0;
}
