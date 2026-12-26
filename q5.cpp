// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 1

// Q5: Class test results (overloading and reference parameters)
#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double average(int a, int b) {
    return (a + b) / 2.0;
}

double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

double average(double a, double b) {
    return (a + b) / 2.0;
}

void minMax(int a, int b, int c, int &lowest, int &highest) {
    lowest = a;
    highest = a;
    if (b < lowest) lowest = b;
    if (c < lowest) lowest = c;
    if (b > highest) highest = b;
    if (c > highest) highest = c;
}

int main() {
    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);
    int lowest = 0;
    int highest = 0;
    minMax(70, 92, 85, lowest, highest);
    assert(lowest == 70 && highest == 92);

    int a = 0, b = 0, c = 0;
    cout << "Enter three marks: ";
    cin >> a >> b >> c;
    minMax(a, b, c, lowest, highest);

    cout << fixed << setprecision(2);
    cout << "Average of first two marks: " << average(a, b) << endl;
    cout << "Average of three marks: " << average(a, b, c) << endl;
    cout << "Average of 2.5 and 3.5: " << average(2.5, 3.5) << endl;
    cout << "Lowest: " << lowest << "   Highest: " << highest << endl;
    return 0;
}
