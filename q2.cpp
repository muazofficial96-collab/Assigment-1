// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q2: Bank ATM simulator (do-while loops)
#include <iostream>
using namespace std;

int main() {
    const int correctPin = 4321;
    int balance = 10000;
    int pin = 0;
    int attempts = 0;
    bool pinCorrect = false;

    do {
        cout << "Enter PIN: ";
        cin >> pin;
        attempts++;
        if (pin == correctPin) {
            pinCorrect = true;
        } else if (attempts < 3) {
            cout << "Wrong PIN (" << (3 - attempts) << " attempts left)" << endl;
        }
    } while (!pinCorrect && attempts < 3);

    if (!pinCorrect) {
        cout << "Card blocked" << endl;
        return 0;
    }

    int choice = 0;
    do {
        cout << "1 Balance 2 Withdraw 3 Deposit 0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Balance: Rs. " << balance << endl;
        } else if (choice == 2) {
            int amount = 0;
            cout << "Amount: ";
            cin >> amount;
            if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0" << endl;
            } else if (amount % 500 != 0) {
                cout << "Invalid amount: must be a multiple of 500" << endl;
            } else if (amount > balance) {
                cout << "Invalid amount: not enough balance" << endl;
            } else {
                balance -= amount;
                cout << "Please collect Rs. " << amount
                     << ". New balance: Rs. " << balance << endl;
            }
        } else if (choice == 3) {
            int amount = 0;
            cout << "Amount: ";
            cin >> amount;
            if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0" << endl;
            } else {
                balance += amount;
                cout << "Deposited Rs. " << amount
                     << ". New balance: Rs. " << balance << endl;
            }
        } else if (choice == 0) {
            cout << "Thank you" << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
