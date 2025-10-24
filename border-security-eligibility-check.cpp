/*
--------------------------------------------------------------
    Project      : Border Security Eligibility Checker
    Repository   : border-security-eligibility-check
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Determine eligibility of an applicant for Border Security Forces
        - Conditions:
            1. Must be male
            2. Must be eligible (passed eligibility test)
        - Outputs tailored messages for all combinations of input flags

    Technical Highlights:
        - Time Complexity : O(1)
        - Space Complexity: O(1)
        - Professional, clear, and well-commented code
        - Demonstrates efficient boolean logic handling
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main() {
    // Applicant characteristics
    bool isEligible = false; // True if eligibility test cleared
    bool isMale     = false; // True if applicant is male

    /*
      Logic Table:
      -----------------------------
      | isMale | isEligible | Output                 |
      |--------|------------|-----------------------|
      | true   | true       | Ready for service     |
      | true   | false      | Needs to clear test   |
      | false  | true       | Only male applicants  |
      | false  | false      | Not Eligible          |
      -----------------------------
    */

    if (isMale && isEligible) {
        cout << "Is Ready For Border Security Forces\n";
    } 
    else if (isMale && !isEligible) {
        cout << "Needs to clear Eligibility Test\n";
    } 
    else if (!isMale && isEligible) {
        cout << "Only Male Applicants Apply\n";
    } 
    else {
        cout << "Not Eligible\n";
    }

    return 0;
}
