#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// ==================== BASE CLASS ====================
class Person {
protected:                  // 'protected' so derived class can access
    string name;            // Person's name
    int age;                // Person's age

public:
    // Function to input base-class data
    void inputPerson() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore();           // clear newline before next getline
    }

    // Function to display name and age
    void displayPerson() const {
        cout << left << setw(18) << "Name:" << name << "\n";
        cout << left << setw(18) << "Age:"  << age  << "\n";
    }
};

// ==================== DERIVED CLASS ====================
class Student : public Person {   // Student inherits from Person
private:
    string admissionNumber;       // Admission number
    string studentClass;          // Class (e.g., Form 3)

public:
    // Function to input derived-class data (plus base data)
    void inputStudent() {
        cout << "\n--- Enter Student Details ---\n";
        inputPerson();                                   // reuse base function
        cout << "Enter admission number: ";
        getline(cin, admissionNumber);
        cout << "Enter class: ";
        getline(cin, studentClass);
    }

    // Function to display all details (inherited + own)
    void displayStudent() const {
        cout << "\n========== STUDENT DETAILS ==========\n";
        displayPerson();                                 // reuse base function
        cout << left << setw(18) << "Admission Number:" << admissionNumber << "\n";
        cout << left << setw(18) << "Class:"            << studentClass   << "\n";
        cout << "=====================================\n";
    }
};

int main() {
    cout << "===== SCHOOL MANAGEMENT SYSTEM =====\n";

    Student student1;          // Create derived-class object

    student1.inputStudent();   // Input all details
    student1.displayStudent(); // Display all details

    return 0;
}