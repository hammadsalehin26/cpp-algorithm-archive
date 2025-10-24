#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Book Class Management
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Demonstrates creation of Book objects using both default and parameterized constructors.
 *  - Efficient memory usage and minimal complexity.
 *  - Robust input handling and professional class design.
 */

class Book {
public:
    string name;         // Book title
    string author;       // Author name
    string publication;  // Publication name
    int price;           // Price of the book
    int pages;           // Number of pages

    // Default constructor for interactive input
    Book() {
        cout << "Enter the Book Name: ";
        getline(cin, name);

        cout << "Enter the Author Name: ";
        getline(cin, author);

        cout << "Enter the Publication Name: ";
        getline(cin, publication);

        cout << "Enter the Price: ";
        cin >> price;

        cout << "Enter the Number of Pages: ";
        cin >> pages;
    }

    // Parameterized constructor for direct initialization
    Book(const string &aName, const string &aAuthor, const string &aPublication, int aPrice, int aPages)
        : name(aName), author(aAuthor), publication(aPublication), price(aPrice), pages(aPages) {}
};

int main() {
    // Creating a book object using parameterized constructor
    Book book3("Introduction to Algorithms", "Thomas H. Cormen", "Penguin", 400, 376);

    // Displaying book details
    cout << "Author: " << book3.author << endl;
    cout << "Book Name: " << book3.name << endl;

    return 0;
}
