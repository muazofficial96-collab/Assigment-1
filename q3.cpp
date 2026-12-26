// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q3: Cricket tournament scoreboard (nested for loops)
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int bestTeam = 1;
    int bestTotal = -1;

    for (int team = 1; team <= 4; team++) {
        int total = 0;  // starts again from 0 for every team
        for (int match = 1; match <= 3; match++) {
            int runs = -1;
            do {
                cout << "Team " << team << ", match " << match << " runs: ";
                cin >> runs;
                if (runs < 0 || runs > 500) {
                    cout << "Invalid runs. Enter a value from 0 to 500." << endl;
                }
            } while (runs < 0 || runs > 500);
            total += runs;
        }
        double average = total / 3.0;
        cout << "Team " << team << " total: " << total
             << "   average: " << fixed << setprecision(2) << average << endl;
        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = team;
        }
    }

    cout << "Best team: Team " << bestTeam << " with " << bestTotal << " runs" << endl;
    return 0;
}
