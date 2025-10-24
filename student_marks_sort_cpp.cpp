/**
 * @file student_marks_sort_cpp.cpp
 * @brief Reads student names and marks, then sorts them in descending order of marks.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Uses modern C++ structures and algorithms to store student data efficiently 
 * and sort them using standard library features.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n log n) — Efficient sort using std::sort
 * Space : O(1) — In-place sorting with vector of fixed size
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Structure to represent a student
struct Student {
    string name;
    int marks;
};

int main() {
    const int NUM_STUDENTS = 5; // Number of students
    vector<Student> students(NUM_STUDENTS); // Vector to store students

    // Input: student names
    cout << "Enter the names of " << NUM_STUDENTS << " students:" << endl;
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cin >> students[i].name;
    }

    // Input: student marks
    cout << "Enter the marks of " << NUM_STUDENTS << " students:" << endl;
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cin >> students[i].marks;
    }

    // Sort students in descending order of marks
    sort(students.begin(), students.end(), [](const Student &a, const Student &b) {
        return a.marks > b.marks; // Descending order
    });

    // Output: Display sorted students
    cout << "\nStudent\tMarks\n";
    for (const auto &st : students) {
        cout << st.name << "\t" << st.marks << endl;
    }

    return 0;
}
