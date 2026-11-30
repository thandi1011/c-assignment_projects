#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
#include <iomanip>
using namespace std;

int main() {
    // 2D array: 5 floors, 10 rooms per floor
    int occupancy[5][10];
    int totalOccupied = 0, totalVacant = 0;

    srand(time(0)); // seed random number generator

    // Assign random occupancy (1 = occupied, 0 = vacant)
    for (int floor = 0; floor < 5; floor++) {
        for (int room = 0; room < 10; room++) {
            occupancy[floor][room] = rand() % 2;
        }
    }

    // Display occupancy per floor
    cout << "===== ROOM OCCUPANCY REPORT (ONE BRANCH) =====\n\n";

    for (int floor = 0; floor < 5; floor++) {
        int occupied = 0, vacant = 0;

        cout << "Floor " << (floor + 1) << ":\n  Rooms: ";
        for (int room = 0; room < 10; room++) {
            cout << occupancy[floor][room] << " ";
            if (occupancy[floor][room] == 1)
                occupied++;
            else
                vacant++;
        }

        cout << "\n  Occupied: " << occupied
             << " | Vacant: " << vacant << "\n\n";

        totalOccupied += occupied;
        totalVacant += vacant;
    }

    cout << "-----------------------------------------------\n";
    cout << "TOTAL OCCUPIED ROOMS: " << totalOccupied << "\n";
    cout << "TOTAL VACANT ROOMS  : " << totalVacant << "\n";
    cout << "===============================================\n";

    return 0;
}