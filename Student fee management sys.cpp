#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    string studentName;     // Student name
    string admissionNumber; // Admission number
    double feeBalance;      // Fee balance (amount owed)

public:
    // ---- Member function: input student details ----
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, studentName);
        cout << "Enter admission number: ";
        getline(cin, admissionNumber);
        cout << "Enter fee balance (KES): ";
        cin >> feeBalance;
        cin.ignore();
    }

    // ---- Member function: make a fee payment ----
    void makePayment() {
        double payment;
        cout << "\nEnter amount to pay (KES): ";
        cin >> payment;

        if (payment <= 0) {
            cout << ">> Invalid payment amount.\n";
        } else if (payment > feeBalance) {
            cout << ">> Payment exceeds balance. Only KES "
                 << fixed << setprecision(2) << feeBalance
                 << " is required. Setting balance to 0.\n";
            feeBalance = 0;
        } else {
            feeBalance -= payment;
            cout << ">> Payment of KES " << fixed << setprecision(2)
                 << payment << " received successfully.\n";
        }
    }

    // ---- Member function: display fee status ----
    void displayStatus() const {
        cout << "\n========== STUDENT FEE STATUS ==========\n";
        cout << left << setw(20) << "Student Name:"      << studentName << "\n";
        cout << left << setw(20) << "Admission Number:"  << admissionNumber << "\n";
        cout << left << setw(20) << "Fee Balance:"       << "KES "
             << fixed << setprecision(2) << feeBalance << "\n";
        cout << "========================================\n";
    }
};

int main() {
    Student student1;   // Create a Student object

    cout << "===== STUDENT FEE MANAGEMENT SYSTEM =====\n\n";
    student1.inputStudent();     // Input student details
    student1.displayStatus();    // Show initial status

    student1.makePayment();      // Process a payment
    student1.displayStatus();    // Show updated status

    return 0;
}