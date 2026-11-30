#include <iostream>
#include <iomanip> // For formatting currency
using namespace std;

int main() {
    // i. Declare a variable to store account balance and withdrawal amount
    double balance;
    double withdrawalAmount;

    // Ask the user for their starting balance
    cout << "=== MOBILE MONEY AGENT SYSTEM ===" << endl;
    cout << "Enter starting account balance (KES): ";
    cin >> balance;

    cout << "\nCurrent Balance: KES " << fixed << setprecision(2) << balance << "\n" << endl;

    // ii. Use a while loop to allow repeated withdrawals as long as the balance is sufficient
    // Condition: Loop runs AS LONG AS balance is greater than 0
    while (balance > 0) {
        
        cout << "Enter amount to withdraw (or enter 0 to stop): ";
        cin >> withdrawalAmount;

        // Allow the user to stop manually by entering 0
        if (withdrawalAmount == 0) {
            cout << "Ending session." << endl;
            break; // Exit the loop
        }

        // iv. The loop should stop when the withdrawal amount is greater than the balance
        if (withdrawalAmount > balance) {
            cout << "\nError: Insufficient funds! Withdrawal amount is greater than balance." << endl;
            cout << "Current Balance remains: KES " << balance << endl;
            break; // Exit the loop because the condition in (iv) was met
        }

        // iii. After each withdrawal:
        // Deduct the amount from the balance
        balance = balance - withdrawalAmount;
        
        // Display the remaining balance
        cout << "Withdrawal successful." << endl;
        cout << "Remaining Balance: KES " << balance << "\n" << endl;

        // iv. The loop should stop when the balance becomes zero
        if (balance == 0) {
            cout << "Your account balance is now zero. No further withdrawals allowed." << endl;
        }
    }

    cout << "\n=== SESSION ENDED ===" << endl;
    return 0;
}