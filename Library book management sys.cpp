#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Book {
private:
    string title;        // Book title
    string author;       // Author name
    int copiesAvailable; // Number of copies available

public:
    // ---- Member function: input book details ----
    void inputDetails() {
        cout << "Enter book title: ";
        getline(cin, title);
        cout << "Enter author name: ";
        getline(cin, author);
        cout << "Enter number of copies available: ";
        cin >> copiesAvailable;
        cin.ignore(); // clear leftover newline for later getline if needed
    }

    // ---- Member function: borrow a book ----
    void borrowBook() {
        if (copiesAvailable > 0) {
            copiesAvailable--;
            cout << "\n>> Book borrowed successfully!\n";
        } else {
            cout << "\n>> Sorry, no copies available at the moment.\n";
        }
    }

    // ---- Member function: display book information ----
    void displayDetails() const {
        cout << "\n========== BOOK DETAILS ==========\n";
        cout << left << setw(20) << "Title:"            << title << "\n";
        cout << left << setw(20) << "Author:"           << author << "\n";
        cout << left << setw(20) << "Copies Available:" << copiesAvailable << "\n";
        cout << "==================================\n";
    }
};

int main() {
    Book myBook;   // Create an object of class Book

    cout << "===== LIBRARY BOOK MANAGEMENT SYSTEM =====\n\n";
    myBook.inputDetails();        // Input details
    myBook.displayDetails();      // Show before borrowing

    myBook.borrowBook();          // Borrow one book
    myBook.displayDetails();      // Show updated details

    return 0;
}