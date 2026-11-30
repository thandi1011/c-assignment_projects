#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    // ---- Private data members: NOT accessible from outside the class ----
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    // ---- Public function: input student details ----
    void inputStudentData() {
        cout << "Enter student name: ";
        getline(cin, studentName);
        cout << "Enter admission number: ";
        getline(cin, admissionNumber);
        cout << "Enter fee balance (KES): ";
        cin >> feeBalance;
        cin.ignore();
    }

    // ---- Public function: process a payment ----
    // This is the ONLY controlled way to modify 'feeBalance'
    void makePayment() {
        double payment;
        cout << "\nEnter payment amount (KES): ";
        cin >> payment;

        if (payment <= 0) {
            cout << ">> Invalid payment amount.\n";
        } else if (payment > feeBalance) {
            cout << ">> Payment exceeds balance. Balance set to 0.\n";
            feeBalance = 0;
        } else {
            feeBalance -= payment;   // controlled modification
            cout << ">> Payment of KES " << fixed << setprecision(2)
                 << payment << " received.\n";
        }
    }

    // ---- Public function: display student status ----
    void displayStatus() const {
        cout << "\n========== STUDENT FEE STATUS ==========\n";
        cout << left << setw(20) << "Student Name:"     << studentName     << "\n";
        cout << left << setw(20) << "Admission Number:" << admissionNumber << "\n";
        cout << left << setw(20) << "Fee Balance:"      << "KES "
             << fixed << setprecision(2) << feeBalance << "\n";
        cout << "========================================\n";
    }
};

int main() {
    cout << "===== STUDENT FEE SECURITY SYSTEM =====\n\n";

    Student student;                  // Create an object

    student.inputStudentData();       // Input details
    student.displayStatus();          // Show initial status

    student.makePayment();            // Process payment (controlled)
    student.displayStatus();          // Show updated status

    // NOTE: The following would cause COMPILE ERRORS:
    // student.feeBalance = 0;        // ? private - direct access denied
    // cout << student.feeBalance;    // ? private - direct read denied

    return 0;
}