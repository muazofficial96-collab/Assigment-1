//Name: [Muhammad Muaz]
//Roll Number: [22]
//program: [Electricity Bill]
#include<iostream>
#include<iomanip>
using namespace std;	
int main()
{
	int days = 0, aboveten = 0;
	double unit = 0, total = 0.0, highest = 0.0;

	cout << fixed << setprecision(2);
	cout << "Enter unit consumed(-1 to stop): ";
	cin >> unit;
	 
	while(unit!=-1)
	{ 
        if (unit < 0)
        {
            cout << "Invalid input. Please enter a non-negative value or -1 to stop: ";
        }
    else {
        total += unit;
        days++;

        if (days == 1 || unit > highest)
            highest = unit;

        if (unit > 10)
            aboveten++;
    }

    cout << "Enter units (-1 to stop): ";
    cin >> unit;
    }

    if (days == 0) {
        cout << "No readings entered\n";
    }
    else {
        cout << "Days recorded: " << days << '\n';
        cout << "Total units: " << total << '\n';
        cout << "Average per day: " << total / days << '\n';
        cout << "Highest reading: " << highest << '\n';
        cout << "Days above 10 units: " << aboveten << '\n';
    }
    return 0;
	}

