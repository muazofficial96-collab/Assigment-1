// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q7: Smart campus water-usage report (loops and functions together)
#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day) {
    double litres = 0;
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;
        if (litres < 0 || litres > 20000) {
            cout << "Invalid: enter a value from 0 to 20000" << endl;
        }
    } while (litres < 0 || litres > 20000);
    return litres;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusTotal = 0;
    int highestHostel = 1;
    double highestTotal = -1;

    for (int hostel = 1; hostel <= 3; hostel++) {
        double total = 0;        // restarts for every hostel
        double peakLitres = -1;  // restarts for every hostel
        int peakDay = 1;
        for (int day = 1; day <= 7; day++) {
            double litres = readLitres(hostel, day);
            total += litres;
            updatePeak(litres, day, peakLitres, peakDay);
        }
        double average = averageOf(total, 7);
        cout << "Hostel " << hostel << ": total " << fixed << setprecision(0) << total
             << " L, average " << fixed << setprecision(2) << average
             << " L, peak day " << peakDay << " (" << fixed << setprecision(0)
             << peakLitres << " L), "
             << (isOverLimit(average) ? "OVER LIMIT" : "Within limit") << endl;
        campusTotal += total;
        if (total > highestTotal) {
            highestTotal = total;
            highestHostel = hostel;
        }
    }

    cout << "Campus total: " << fixed << setprecision(0) << campusTotal << " L" << endl;
    cout << "Highest weekly use: Hostel " << highestHostel << endl;
    return 0;
}
