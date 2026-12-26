// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q1: Hostel electricity meter (while loop)
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int reading = 0;
    int days = 0;
    int total = 0;
    int highest = 0;
    int aboveTen = 0;

    cout << "Enter units (-1 to stop): ";
    cin >> reading;
    while (reading != -1) {
        if (reading < 0) {
            cout << "Invalid reading. Enter 0 or more, or -1 to stop." << endl;
        } else {
            days++;
            total += reading;
            if (reading > highest) highest = reading;
            if (reading > 10) aboveTen++;
        }
        cout << "Enter units (-1 to stop): ";
        cin >> reading;
    }

    if (days == 0) {
        cout << "No readings entered" << endl;
    } else {
        double average = static_cast<double>(total) / days;
        cout << "Days recorded: " << days
             << "   Total: " << total
             << "   Average: " << fixed << setprecision(2) << average << endl;
        cout << "Highest: " << highest
             << "   Days above 10 units: " << aboveTen << endl;
    }
    return 0;
}
