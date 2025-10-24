#include <bits/stdc++.h>
using namespace std;

/*
 * Structure: Student
 * -----------------
 * Represents a student with the following attributes:
 * - roll: Roll number (integer)
 * - name: Student's name (fixed-size char array)
 * - dep: Department (fixed-size char array)
 * - address: Address (fixed-size char array)
 *
 * Structures are memory-efficient for grouping related data, 
 * and fixed-size arrays ensure contiguous memory allocation.
 */
struct Student {
    int roll;           // Roll number
    char name[25];      // Name (max 24 characters + null terminator)
    char dep[10];       // Department (max 9 characters + null terminator)
    char address[50];   // Address (max 49 characters + null terminator)
};

int main() {
    // Declare a student object
    Student s;

    // Display size of the structure in bytes
    // sizeof includes memory padding for alignment
    cout << "Size of Student structure: " << sizeof(s) << " bytes" << endl;

    return 0;
}
