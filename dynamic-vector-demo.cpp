/**
 * @file dynamic_vector_demo.cpp
 * @brief Demonstrates dynamic array operations (insertion, deletion, display) using std::vector.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Functionality:
 * - Reads n elements from user input into a vector
 * - Displays vector contents
 * - Removes the last element
 * - Displays updated vector
 *
 * Time Complexity: O(n) for display, O(1) for push_back/pop_back
 * Space Complexity: O(n) for storing the vector
 * -----------------------------------------------------------------------------
 */

#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief Displays the elements of a vector
 * 
 * @param vec Reference to the vector
 */
void display(const vector<int> &vec) {
    for (int elem : vec) {
        cout << elem << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    vector<int> vector1;
    vector1.reserve(size); // Reserve space for efficiency

    // Insert elements into the vector
    for (int i = 0; i < size; ++i) {
        int element;
        cout << "Enter the value of element " << i + 1 << ": ";
        cin >> element;
        vector1.push_back(element);
    }

    // Display the original vector
    cout << "Original vector: ";
    display(vector1);

    // Remove the last element
    if (!vector1.empty()) {
        vector1.pop_back();
    }

    // Display the vector after removing the last element
    cout << "Vector after removing the last element: ";
    display(vector1);

    return 0;
}
