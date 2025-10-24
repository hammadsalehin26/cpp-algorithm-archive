/**
 * @file student_db_search.cpp
 * @brief Efficient storage and retrieval of student records by roll number.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program stores student information (roll, name, department, course,
 * year of joining) and allows querying by roll number. It demonstrates
 * structured data handling in C++ with minimal memory footprint.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) per search
 * Space : O(n) — stores student records in a vector
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

/**
 * @struct Student
 * @brief Encapsulates information about a single student.
 */
struct Student {
    long roll;       ///< Student roll number
    string name;     ///< Student name
    string dept;     ///< Department
    string course;   ///< Course enrolled
    int yjoin;       ///< Year of joining
};

/**
 * @brief Prints student details for the given roll number.
 * 
 * @param students Vector of Student records
 * @param rollNum  Roll number to search for
 */
void printStudentDetails(const vector<Student>& students, long rollNum) {
    for (const auto& s : students) {
        if (s.roll == rollNum) {
            cout << "\nRoll No: " << s.roll
                 << "\nName   : " << s.name
                 << "\nDept   : " << s.dept
                 << "\nCourse : " << s.course
                 << "\nYear   : " << s.yjoin
                 << "\n";
            return;
        }
    }
    cout << "Student with roll number " << rollNum << " not found.\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int numStudents;
    cout << "Enter the number of students: ";
    cin >> numStudents;

    vector<Student> students(numStudents);

    // Input student records
    for (int i = 0; i < numStudents; ++i) {
        cout << "\nStudent " << (i + 1) << ":\n";
        cout << "Roll No: ";
        cin >> students[i].roll;
        cin.ignore(); // Ignore newline after roll number

        cout << "Name: ";
        getline(cin, students[i].name);

        cout << "Department: ";
        getline(cin, students[i].dept);

        cout << "Course: ";
        getline(cin, students[i].course);

        cout << "Year of Joining: ";
        cin >> students[i].yjoin;
        cin.ignore(); // Ignore newline after year
    }

    long searchRoll;
    cout << "\nEnter the roll number to be searched: ";
    cin >> searchRoll;

    printStudentDetails(students, searchRoll);

    cout << "\n[Execution Complete — Student DB Search by Hammad Salehin]\n";
    return 0;
}
