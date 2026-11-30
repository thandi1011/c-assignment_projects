#include <iostream>
#include <string>
using namespace std;

int main() {
    // i. Store a predefined username and password
    string correctUsername = "admin";
    string correctPassword = "secure123";

    // Variables to store what the user types in
    string enteredUsername;
    string enteredPassword;

    cout << "=== ONLINE SYSTEM LOGIN ===" << endl;

    // ii. Use a do-while loop to repeatedly prompt the user
    do {
        cout << "\nUsername: ";
        cin >> enteredUsername;
        
        cout << "Password: ";
        cin >> enteredPassword;

        // iii. Checks the input
        if (enteredUsername == correctUsername && enteredPassword == correctPassword) {
            cout << "\nAccess Granted. Welcome to the system!" << endl;
        } else {
            cout << "Incorrect credentials, try again.\n" << endl;
        }

    // iv. The system should continue until correct credentials are entered.
    // The loop repeats as long as the username OR password is WRONG.
    } while (enteredUsername != correctUsername || enteredPassword != correctPassword);

    return 0;
}