#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Team Formation Minimum
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Calculates the maximum number of teams that can be formed 
 *    given the number of mathematicians and programmers.
 *  - Each team requires either 1 mathematician + 3 programmers
 *    or 1 programmer + 3 mathematicians.
 *  - Optimized for minimal time and space complexity.
 */

int main() {
    int programmers = 0, mathematicians = 0;

    // Input the number of programmers and mathematicians
    cout << "Enter the number of programmers: ";
    cin >> programmers;
    cout << "Enter the number of mathematicians: ";
    cin >> mathematicians;

    // Calculate possible teams
    // - c = min(a, b) : teams limited by smaller group
    // - d = (a + b) / 4 : teams limited by total people divided into 4 per team
    int teams_by_group = min(programmers, mathematicians);
    int teams_by_total = (programmers + mathematicians) / 4;

    // Maximum number of teams is limited by the smaller of the two
    int maximum_teams = min(teams_by_group, teams_by_total);

    cout << "Maximum number of teams that can be formed: " << maximum_teams << endl;

    return 0;
}
