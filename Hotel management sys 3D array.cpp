#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // 3D array: 3 branches, 5 floors, 10 rooms per floor
    int chain[3][5][10];
    int grandTotalOccupied = 0;

    srand(time(0));

    // Assign random occupancy (1 = occupied, 0 = vacant)
    for (int branch = 0; branch < 3; branch++) {
        for (int floor = 0; floor < 5; floor++) {
            for (int room = 0; room < 10; room++) {
                chain[branch][floor][room] = rand() % 2;
            }
        }
    }

    // Calculate and display occupied rooms per branch and floor
    cout << "===== HOTEL CHAIN OCCUPANCY REPORT =====\n\n";

    for (int branch = 0; branch < 3; branch++) {
        int branchOccupied = 0;
        cout << "--- Branch " << (branch + 1) << " ---\n";

        for (int floor = 0; floor < 5; floor++) {
            int floorOccupied = 0;
            for (int room = 0; room < 10; room++) {
                if (chain[branch][floor][room] == 1)
                    floorOccupied++;
            }
            cout << "  Floor " << (floor + 1)
                 << " occupied rooms: " << floorOccupied << "\n";
            branchOccupied += floorOccupied;
        }

        cout << "  >> Branch " << (branch + 1)
             << " total occupied: " << branchOccupied << "\n\n";
        grandTotalOccupied += branchOccupied;
    }

    cout << "==========================================\n";
    cout << "TOTAL OCCUPIED ROOMS ACROSS ALL BRANCHES: "
         << grandTotalOccupied << "\n";
    cout << "==========================================\n";

    return 0;
}