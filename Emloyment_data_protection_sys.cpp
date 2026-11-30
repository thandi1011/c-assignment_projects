#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
private:
    // ---- Private data members (protected from direct access) ----
    string employeeName;    // Employee name
    string employeeID;      // Employee ID
    double basicSalary;     // Basic salary

public:
    // ---- Public function: input and assign values to private members ----
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        getline(cin, employeeName);
        cout << "Enter employee ID: ";
        getline(cin, employeeID);
        cout << "Enter basic salary (KES): ";
        cin >> basicSalary;
        cin.ignore();   // clear newline
    }

    // ---- Public function: compute net salary ----
    // Net Salary = Basic Salary + 0.10 * Basic Salary
    double calculateSalary() const {
        double allowance = 0.10 * basicSalary;   // 10% allowance
        return basicSalary + allowance;
    }

    // ---- Public function: display employee details and net salary ----
    void displayEmployeeDetails() const {
        cout << "\n========== EMPLOYEE DETAILS ==========\n";
        cout << left << setw(20) << "Employee Name:" << employeeName << "\n";
        cout << left << setw(20) << "Employee ID:"   << employeeID   << "\n";
        cout << left << setw(20) << "Basic Salary:"  << "KES "
             << fixed << setprecision(2) << basicSalary << "\n";
        cout << left << setw(20) << "Net Salary:"    << "KES "
             << fixed << setprecision(2) << calculateSalary() << "\n";
        cout << "======================================\n";
    }
};

int main() {
    cout << "===== EMPLOYEE DATA PROTECTION SYSTEM =====\n\n";

    Employee emp;                  // Create an object

    emp.setEmployeeDetails();      // Set details (via public function)
    emp.displayEmployeeDetails();  // Display details + net salary

    // NOTE: The following lines would cause COMPILE ERRORS:
    // emp.employeeName = "Hacker";   // ? private member - cannot access
    // emp.basicSalary  = 999999;     // ? private member - cannot access

    return 0;
}