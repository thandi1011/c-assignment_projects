#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Structure to hold student information
struct StudentRecord {
    char name[50];
    char regNumber[20];
    int totalMarks;
};

int main() {
    StudentRecord student;
    ifstream inFile("results.dat", ios::binary);

    // Check if the file opened successfully
    if (!inFile) {
        cout << "Error: Could not open 'results.dat'. File may not exist.\n";
        return 1;
    }

    cout << "===== UNIVERSITY STUDENT RESULTS =====\n\n";
    cout << left << setw(25) << "Student Name" 
         << setw(20) << "Registration No" 
         << "Total Marks\n";
    cout << "------------------------------------------------------\n";

    // Read records until the end of the file is reached
    // read() extracts the raw binary data into the struct
    while (inFile.read(reinterpret_cast<char*>(&student), sizeof(StudentRecord))) {
        cout << left << setw(25) << student.name
             << setw(20) << student.regNumber
             << student.totalMarks << "\n";
    }

    inFile.close();
    cout << "------------------------------------------------------\n";
    cout << "End of file reached.\n";

    return 0;
}