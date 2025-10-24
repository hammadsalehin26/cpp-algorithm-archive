#include <iostream>
#include <string>
using namespace std;

/*
 * Class: Student
 * ----------------
 * Represents a student with basic attributes:
 * - name: Student's full name
 * - stream: Academic department or stream
 * - cgpa: Cumulative Grade Point Average
 *
 * Provides functionality to check if the student qualifies for an interview.
 */
class Student {
public:
    string name;
    string stream;
    double cgpa;

    // Constructor: Initialize a student object
    Student(const string& aName, const string& aStream, double aCgpa)
        : name(aName), stream(aStream), cgpa(aCgpa) {}

    // Function: isQualifier
    // ----------------------
    // Checks if the student qualifies based on CGPA criteria (>= 3.5)
    // Returns true if qualified, false otherwise
    bool isQualifier() const {
        if (cgpa >= 3.5) {
            cout << name << " has qualified for the interview!" << endl;
            return true;
        } else {
            cout << name << " has not qualified for the interview!" << endl;
            return false;
        }
    }
};

int main() {
    // Create a Student object
    Student student1("Sumit Aggarwal", "Chemical Engineering", 3.5);

    // Check qualification and display result
    bool qualified = student1.isQualifier();

    // Optional: Display as boolean (1 for true, 0 for false)
    cout << "Qualification Status (bool): " << qualified << endl;

    return 0;
}
