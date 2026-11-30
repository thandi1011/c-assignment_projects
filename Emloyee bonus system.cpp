#include <iostream>
#include <string>
#include <iomanip> // Required for formatting currency (setprecision)

using namespace std;

int main() {
    // i. Declare variables to store employee name and basic salary
    string employeeName;
    double basicSalary;
    double bonus;
    double totalSalary;

    cout << "=========================================" << endl;
    cout << "        EMPLOYEE BONUS SYSTEM            " << endl;
    cout << "=========================================\n" << endl;

    // ii. Use a for loop to input details for 5 employees
    for (int i = 1; i <= 5; i++) {
        cout << "--- Employee " << i << " ---" << endl;
        
        // Clear the input buffer before reading a string after a number
        cin.ignore(); 
        
        cout << "Enter Employee Name: ";
        getline(cin, employeeName); 

        cout << "Enter Basic Salary (KES): ";
        cin >> basicSalary;

        // iii. Calculate bonus using the formula: Bonus = 0.05 * Basic Salary
        bonus = 0.05 * basicSalary;

        // iv. Calculate total salary using: Total Salary = Basic Salary + Bonus
        totalSalary = basicSalary + bonus;

        // v. Display a report for each employee
        cout << "\n[REPORT for " << employeeName << "]" << endl;
        cout << "Basic Salary:  KES " << fixed << setprecision(2) << basicSalary << endl;
        cout << "Bonus (5%):    KES " << bonus << endl;
        cout << "Total Salary:  KES " << totalSalary << endl;
        cout << "-----------------------------------------\n" << endl;
    }

    cout << "All 5 employee reports generated successfully." << endl;

    return 0;
}