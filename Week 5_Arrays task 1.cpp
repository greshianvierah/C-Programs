#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Part 1: One-dimensional array for seven days of revenue.
    double revenue[7];
    double totalRevenue = 0, averageRevenue;

    cout << "===== WEEKLY REVENUE TRACKER =====\n";
    for (int day = 0; day < 7; day++) {
        cout << "Enter revenue for day " << day + 1 << ": ";
        cin >> revenue[day];
        totalRevenue += revenue[day];
    }

    averageRevenue = totalRevenue / 7;

    cout << "Total weekly revenue: " << totalRevenue << endl;
    cout << "Average daily revenue: " << averageRevenue << endl;

    // Part 2: Two-dimensional array for one branch (5 floors, 10 rooms).
    int occupancy[5][10];
    int occupied, vacant;

    cout << "\n===== ROOM OCCUPANCY: ONE BRANCH =====\n";
    cout << "Enter 1 for occupied and 0 for vacant.\n";

    for (int floor = 0; floor < 5; floor++) {
        occupied = 0;
        vacant = 0;

        for (int room = 0; room < 10; room++) {
            cout << "Floor " << floor + 1 << ", room " << room + 1 << ": ";
            cin >> occupancy[floor][room];

            while (occupancy[floor][room] != 0 && occupancy[floor][room] != 1) {
                cout << "Enter only 0 or 1: ";
                cin >> occupancy[floor][room];
            }

            if (occupancy[floor][room] == 1)
                occupied++;
            else
                vacant++;
        }

        cout << "Floor " << floor + 1 << ": Occupied = " << occupied
             << ", Vacant = " << vacant << endl;
    }

    // Part 3: Three-dimensional array for three branches.
    int chain[3][5][10];
    int totalOccupied = 0;

    srand(static_cast<unsigned int>(time(0)));

    cout << "\n===== MULTIPLE BRANCH OCCUPANCY =====\n";
    for (int branch = 0; branch < 3; branch++) {
        for (int floor = 0; floor < 5; floor++) {
            for (int room = 0; room < 10; room++) {
                chain[branch][floor][room] = rand() % 2;
                if (chain[branch][floor][room] == 1)
                    totalOccupied++;
            }
        }
    }

    cout << "Total occupied rooms in all branches: " << totalOccupied << endl;

    return 0;
}
