#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Book Information Display
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Defines a Book class with attributes: name, author, and pages.
 *  - Demonstrates creation of a Book object and access to its properties.
 *  - Minimal time and space complexity with direct member access.
 */

class Book {
public:
    string name;    // Title of the book
    string author;  // Author's name
    int pages;      // Number of pages

    // Constructor for easy initialization (optional for robust usage)
    Book(const string &n = "", const string &a = "", int p = 0)
        : name(n), author(a), pages(p) {}
};

int main() {
    // Create a Book object and initialize attributes
    Book book1("Sapiens", "Yuval Noah Harari", 386);

    // Display the author's name
    cout << "Author: " << book1.author << endl;

    // Optional: display other book details
    cout << "Title: " << book1.name << ", Pages: " << book1.pages << endl;

    return 0;
}
