#include <iostream>
#include <iomanip>
using namespace std;

class Payment {
public:
    // ---- Overload 1: Cash payment (integer amount only) ----
    void processPayment(int amount) {
        cout << "\n--- CASH PAYMENT ---\n";
        cout << "Amount        : KES " << amount << "\n";
        cout << "Final Payment : KES " << amount << "\n";
    }

    // ---- Overload 2: Card payment (amount + transaction fee) ----
    void processPayment(int amount, double fee) {
        double finalAmount = amount + fee;
        cout << "\n--- CARD PAYMENT ---\n";
        cout << "Amount        : KES " << amount << "\n";
        cout << "Transaction Fee: KES " << fixed << setprecision(2) << fee << "\n";
        cout << "Final Payment : KES " << finalAmount << "\n";
    }

    // ---- Overload 3: Mobile payment (amount + fee + discount) ----
    void processPayment(int amount, double fee, double discount) {
        double finalAmount = amount + fee - discount;
        cout << "\n--- MOBILE PAYMENT ---\n";
        cout << "Amount        : KES " << amount << "\n";
        cout << "Transaction Fee: KES " << fixed << setprecision(2) << fee << "\n";
        cout << "Discount      : KES " << fixed << setprecision(2) << discount << "\n";
        cout << "Final Payment : KES " << finalAmount << "\n";
    }
};

int main() {
    Payment pay;   // Create object of class Payment

    cout << "===== MOBILE MONEY PAYMENT SYSTEM =====\n";

    // Demonstrating all three overloaded functions
    pay.processPayment(5000);                 // Cash: 1 argument
    pay.processPayment(10000, 150.50);        // Card: 2 arguments
    pay.processPayment(20000, 200.00, 1000);  // Mobile: 3 arguments

    return 0;
}