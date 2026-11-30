#include <iostream>
#include <fstream>   // for file handling
#include <string>
using namespace std;

int main() {
    string bookTitle;
    char addAnother;

    // Use ios::app (append mode) so existing records are NOT deleted
    ofstream outFile("borrowed_books.txt", ios::app);

    // Check if the file opened successfully
    if (!outFile) {
        cout << "Error: Could not open or create the file.\n";
        return 1;
    }

    cout << "===== LIBRARY BORROWED BOOKS TRACKER =====\n";

    do {
        cout << "\nEnter the title of the borrowed book: ";
        getline(cin, bookTitle);

        // Write the title to the file
        outFile << bookTitle << "\n";
        cout << ">> Success: '" << bookTitle << "' has been saved to borrowed_books.txt\n";

        cout << "\nAdd another book? (Y/N): ";
        cin >> addAnother;
        cin.ignore(); // Clear newline character before the next getline()

    } while (addAnother == 'Y' || addAnother == 'y');

    // Close the file
    outFile.close();
    cout << "\nAll records saved successfully.\n";

    return 0;
}