#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class RoomBooking {
private:
    string guestName;     // Guest name
    int roomNumber;       // Room number
    int numberOfDays;     // Number of days booked

public:
    // ---- Constructor: initializes members and confirms booking ----
    RoomBooking(string guest, int room, int days) {
        guestName    = guest;
        roomNumber   = room;
        numberOfDays = days;
        cout << "Room booking confirmed\n";
    }

    // ---- Member function: display booking details ----
    void displayBooking() const {
        cout << "\n========== BOOKING DETAILS ==========\n";
        cout << left << setw(20) << "Guest Name:"      << guestName << "\n";
        cout << left << setw(20) << "Room Number:"     << roomNumber << "\n";
        cout << left << setw(20) << "Number of Days:"  << numberOfDays << "\n";
        cout << "=====================================\n";
    }

    // ---- Destructor: displays cleanup message when booking ends ----
    ~RoomBooking() {
        cout << "\nBooking ended, room released\n";
    }
};

int main() {
    cout << "===== HOTEL ROOM BOOKING SYSTEM =====\n\n";

    // Constructor is called automatically here
    RoomBooking booking("Alice Mwangi", 204, 3);

    // Display booking details
    booking.displayBooking();

    // Destructor is called automatically when 'booking' goes out of scope
    return 0;
}