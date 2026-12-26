// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q6: Parking system (scope and lifetime)
#include <iostream>
using namespace std;

int slots = 10;  // global: occupied slots

void issueTicket() {
    int slots = 3;            // local variable, same name
    static int tickets = 0;   // keeps its value between calls
    tickets++;
    slots++;
    cout << "local " << slots << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();
    slots += 5;
    cout << "main " << slots << endl;
    return 0;
}
