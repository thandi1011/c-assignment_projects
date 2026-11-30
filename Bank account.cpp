#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    string accountHolderName;   // Account holder name
    string accountNumber;       // Account number
    double accountBalance;      // Account balance

public:
    // ---- Constructor: initializes members and confirms creation ----
    BankAccount(string name, string accNo, double balance) {
        accountHolderName = name;
        accountNumber     = accNo;
        accountBalance    = balance;
        cout << "Account successfully created\n";
    }

    // ---- Member function: display account details ----
    void displayAccount() const {
        cout << "\n========== ACCOUNT DETAILS ==========\n";
        cout << left << setw(20) << "Account Holder:" << accountHolderName << "\n";
        cout << left << setw(20) << "Account Number:" << accountNumber << "\n";
        cout << left << setw(20) << "Account Balance:" << "KES "
             << fixed << setprecision(2) << accountBalance << "\n";
        cout << "=====================================\n";
    }

    // ---- Destructor: displays cleanup message when object is destroyed ----
    ~BankAccount() {
        cout << "\nAccount closed successfully\n";
    }
};

int main() {
    cout << "===== BANK ACCOUNT SYSTEM =====\n\n";

    // Constructor is called automatically here
    BankAccount account("John Kamau", "ACC-100234", 50000.00);

    // Display the account details
    account.displayAccount();

    // Destructor is called automatically when 'account' goes out of scope
    return 0;
}