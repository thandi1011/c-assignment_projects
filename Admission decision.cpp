#include <iostream>
#include <string>
using namespace std;

int main() {
    // i. Declare variables to store student name, age, and exam score
    string studentName;
    int age;
    int examScore;

    // Prompt the user to enter the required details
    cout << "Enter student name: ";
    getline(cin, studentName); // Using getline to allow spaces in names (e.g., "John Doe")

    cout << "Enter student age: ";
    cin >> age;

    cout << "Enter exam score: ";
    cin >> examScore;

    // ii. Use nested if statements to determine admission
    cout << "\n--- Admission Result ---" << endl;
    cout << "Student: " << studentName << endl;

    // First check if age is 18 and above
    if (age >= 18) {
        
        // If true, check if score is 50 and above
        if (examScore >= 50) {
            cout << "Decision: Admitted" << endl;
        } else {
            cout << "Decision: Not Admitted: Low Score" << endl;
        }

    } else {
        // If age is below 18
        cout << "Decision: Not Admitted: Underage" << endl;
    }

    return 0;
}