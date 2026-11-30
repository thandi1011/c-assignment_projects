#include <iostream>
#include <string>
#include <iomanip> // For formatting currency
using namespace std;

int main() {
    // i. Declare variables to store employee name and basic salary
    string employeeName;
    double basicSalary;
    double bonus;
    double totalPay;

    // We also need a variable to track the total bonus paid out by the company
    double totalCompanyBonus = 0.0; 

    cout << "===================================" << endl;
    cout << "    EMPLOYEE BONUS SYSTEM          " << endl;
    cout << "===================================\n" << endl;

    // ii. Use a for loop to input details for 5 employees
    for (int i = 1; i <= 5; i++) {
        cout << "--- Employee " << i << " ---" << endl;
        
        // Clear the input buffer before reading a string after a number
        cin.ignore(); 
        
        cout << "Enter Employee Name: ";
        getline(cin, employeeName); // Using getline to allow spaces in names

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        // Calculate Bonus (Assuming a standard 10% bonus for this example)
        // Note: The image didn't specify the bonus rate, so 10% is used.
        bonus = basicSalary * 0.10; 
        totalPay = basicSalary + bonus;

        // Display individual employee result
        cout << "-> Bonus (10%): KES " << fixed << setprecision(2) << bonus << endl;
        cout << "-> Total Pay:   KES " << totalPay << "\n" << endl;

        // Add to the company's total bonus payout
        totalCompanyBonus += bonus; 
    }

    // Final summary after the loop finishes
    cout << "===================================" << endl;
    cout << "Total Bonus Paid to all 5 Employees: KES " << totalCompanyBonus << endl;
    cout << "===================================" << endl;

    return 0;
}