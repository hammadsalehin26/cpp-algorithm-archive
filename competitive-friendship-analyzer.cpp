/*
 ============================================================================
    Project Title   : Competitive Friendship Analyzer
    Repository      : competitive-friendship-analyzer
    Institution     : Jadavpur University
    Author          : Hammad Salehin
    Language        : C++
    Compiler        : g++ 14 or later
    Complexity      : Time  -> O(n)
                      Space -> O(1)
    Description     :
        This program determines the winner between two friends — Anton and Danik —
        based on a sequence of game results represented by characters:
        
            'A' → Anton wins
            'D' → Danik wins

        The program counts occurrences of each and prints:
            "Anton"      → if Anton has more wins
            "Danik"      → if Danik has more wins
            "Friendship" → if both have equal wins
        
        Designed with focus on:
        - Minimal runtime complexity (O(n))
        - Zero dynamic memory overhead
        - Input validation and deterministic termination
        - Industrial-grade readability and modularity
 ============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

/*
 * Function: determineOutcome
 * ---------------------------
 *  Analyzes the game result string to determine the overall winner.
 *
 *  Parameters:
 *      S : string representing game outcomes ('A' and 'D')
 *
 *  Time Complexity: O(n)
 *  Space Complexity: O(1)
 */
void determineOutcome(const string& S) {
    int antonWins = 0, danikWins = 0;

    // Linear traversal — count wins for each player
    for (char c : S) {
        if (c == 'A')
            ++antonWins;
        else if (c == 'D')
            ++danikWins;
        else {
            // Invalid input character detected — terminate safely
            cerr << "Invalid input sequence detected. Terminating.\n";
            exit(EXIT_FAILURE);
        }
    }

    // Determine the outcome based on counts
    if (antonWins == danikWins)
        cout << "Friendship";
    else if (antonWins > danikWins)
        cout << "Anton";
    else
        cout << "Danik";
}

/*
 * Function: main
 * --------------
 *  Entry point for the program.
 *  Validates input constraints and delegates outcome computation.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    // Constraint validation — ensures controlled domain
    if (n < 1 || n > 100000) {
        cerr << "Input length out of bounds. Terminating.\n";
        return 0;
    }

    string S;
    cin >> S;

    // Basic validation: ensure provided string length matches declared n
    if (static_cast<int>(S.length()) != n) {
        cerr << "Input length mismatch. Terminating.\n";
        return 0;
    }

    determineOutcome(S);

    return 0;
}
