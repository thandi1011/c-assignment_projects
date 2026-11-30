#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 1D array to store revenue for 7 days
    double revenue[7];
    string days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday",
                      "Friday", "Saturday", "Sunday"};

    double total = 0.0;

    // Input revenue for each day
    cout << "===== HOTEL WEEKLY REVENUE TRACKER =====\n";
    for (int i = 0; i < 7; i++) {
        cout << "Enter revenue for " << days[i] << ": KES ";
        cin >> revenue[i];
        total += revenue[i];
    }

    // Calculate average
    double average = total / 7;

    // Display results
    cout << "\n========== WEEKLY REVENUE REPORT ==========\n";
    for (int i = 0; i < 7; i++) {
        cout << left << setw(12) << days[i]
             << "KES " << fixed << setprecision(2) << revenue[i] << "\n";
    }
    cout << "-------------------------------------------\n";
    cout << "Total Weekly Revenue : KES " << fixed << setprecision(2) << total << "\n";
    cout << "Average Daily Revenue: KES " << fixed << setprecision(2) << average << "\n";
    cout << "===========================================\n";

    return 0;
}