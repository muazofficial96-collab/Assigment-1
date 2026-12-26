// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q4: Courier delivery charges (functions, default argument, assert)
#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double shippingCost(double weightKg, double distanceKm, bool express = false) {
    double cost = 120 + 40 * weightKg + 5 * distanceKm;
    if (express) cost = cost * 1.25;  // express adds 25%
    return cost;
}

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}

int main() {
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double weight = 0;
    double distance = 0;
    int expressChoice = 0;

    cout << "Enter parcel weight (kg): ";
    cin >> weight;
    if (!isValidParcel(weight)) {
        cout << "Invalid parcel: weight must be more than 0 kg and at most 30 kg." << endl;
        return 0;
    }
    cout << "Enter distance (km): ";
    cin >> distance;
    if (distance < 0) {
        cout << "Invalid distance: distance cannot be negative." << endl;
        return 0;
    }
    cout << "Express delivery? (1 = yes, 0 = no): ";
    cin >> expressChoice;

    double cost = shippingCost(weight, distance, expressChoice == 1);
    cout << "Delivery cost: Rs. " << fixed << setprecision(2) << cost << endl;
    return 0;
}
