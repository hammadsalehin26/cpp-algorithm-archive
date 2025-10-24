/*
--------------------------------------------------------------
    Project      : Do-While Loop Demonstration
    Repository   : do_while_demo
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Demonstrate the execution of a do-while loop.
        - Loop executes at least once even if the condition is initially false.
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main() {
    // Initialize the starting number
    int num = 6;

    // Do-while loop: executes at least once
    do {
        cout << num << endl; // Print current number
        num++;                // Increment number
    } while (num <= 5);      // Loop condition (false initially)

    // Observation: Despite the condition being false, loop executes once
    return 0;
}
