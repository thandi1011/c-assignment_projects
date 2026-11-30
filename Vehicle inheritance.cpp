#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// ==================== BASE CLASS ====================
class Vehicle {
protected:                  // accessible to derived class
    string brand;           // Brand of vehicle
    int yearOfManufacture;  // Year of manufacture

public:
    // Input base-class data
    void inputVehicle() {
        cout << "Enter brand: ";
        getline(cin, brand);
        cout << "Enter year of manufacture: ";
        cin >> yearOfManufacture;
        cin.ignore();
    }

    // Display vehicle details
    void displayVehicle() const {
        cout << left << setw(22) << "Brand:"              << brand             << "\n";
        cout << left << setw(22) << "Year of Manufacture:" << yearOfManufacture << "\n";
    }
};

// ==================== DERIVED CLASS ====================
class Car : public Vehicle {      // Car inherits from Vehicle
private:
    int numberOfDoors;            // Number of doors
    double engineCapacity;        // Engine capacity in cc

public:
    // Input derived-class data (plus base data)
    void inputCar() {
        cout << "\n--- Enter Car Details ---\n";
        inputVehicle();                             // reuse base function
        cout << "Enter number of doors: ";
        cin >> numberOfDoors;
        cout << "Enter engine capacity (cc): ";
        cin >> engineCapacity;
        cin.ignore();
    }

    // Display all car details (inherited + own)
    void displayCar() const {
        cout << "\n========== CAR DETAILS ==========\n";
        displayVehicle();                           // reuse base function
        cout << left << setw(22) << "Number of Doors:"  << numberOfDoors  << "\n";
        cout << left << setw(22) << "Engine Capacity:"  << engineCapacity << " cc\n";
        cout << "=================================\n";
    }
};

int main() {
    cout << "===== VEHICLE SYSTEM =====\n";

    Car car1;               // Create derived-class object

    car1.inputCar();        // Input all details
    car1.displayCar();      // Display all details

    return 0;
}