#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// ==================== ABSTRACT BASE CLASS ====================
class MedicalStaff {
protected:
    string staffName;   // Staff name
    string staffID;     // Staff ID

public:
    // Constructor to initialize protected attributes
    MedicalStaff(string name, string id) {
        staffName = name;
        staffID   = id;
    }

    // ---- Pure virtual function: MUST be implemented by derived classes ----
    // This makes MedicalStaff an ABSTRACT class (cannot be instantiated)
    virtual double calculateSalary() const = 0;

    // ---- Non-virtual function: shared display of common data ----
    void displayDetails() const {
        cout << left << setw(18) << "Staff Name:" << staffName << "\n";
        cout << left << setw(18) << "Staff ID:"   << staffID   << "\n";
    }

    // Virtual destructor for safe polymorphic deletion
    virtual ~MedicalStaff() {}
};

// ==================== DERIVED CLASS: Doctor ====================
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;    // Doctor-specific allowance

public:
    Doctor(string name, string id, double basic, double allow)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        allowance   = allow;
    }

    // Doctor salary = basic salary + allowance
    double calculateSalary() const{
        return basicSalary + allowance;
    }
};

// ==================== DERIVED CLASS: Nurse ====================
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;  // Nurse-specific overtime pay

public:
    Nurse(string name, string id, double basic, double overtime)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        overtimePay = overtime;
    }

    // Nurse salary = basic salary + overtime pay
    double calculateSalary() const{
        return basicSalary + overtimePay;
    }
};

// ==================== MAIN ====================
int main() {
    cout << "===== HOSPITAL MANAGEMENT SYSTEM =====\n\n";

    // Base class pointers pointing to derived objects
    MedicalStaff* staffPtr1 = new Doctor("Dr. James Otieno", "DOC-001", 120000, 30000);
    MedicalStaff* staffPtr2 = new Nurse("Nurse Faith Wambui", "NUR-042", 45000, 8000);

    // Demonstrate abstraction: same interface, different behavior
    cout << "--- DOCTOR ---\n";
    staffPtr1->displayDetails();
    cout << left << setw(18) << "Net Salary:" << "KES "
         << fixed << setprecision(2) << staffPtr1->calculateSalary() << "\n\n";

    cout << "--- NURSE ---\n";
    staffPtr2->displayDetails();
    cout << left << setw(18) << "Net Salary:" << "KES "
         << fixed << setprecision(2) << staffPtr2->calculateSalary() << "\n\n";

    // Clean up
    delete staffPtr1;
    delete staffPtr2;

    // NOTE: This would cause a COMPILE ERROR:
    // MedicalStaff staff("John", "ID");   // ? cannot instantiate abstract class

    return 0;
}