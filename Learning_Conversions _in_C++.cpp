// This program converts a total number of days into years, weeks, and days.

#include <iostream>
using namespace std;

int main() {
    int totalDays;
    int years, weeks, days;

    // Prompt the user to enter the total number of days
    cout << "Enter the total number of days: ";
    cin >> totalDays;

    // Calculate years
    years = totalDays / 365;

    // Calculate remaining days after accounting for years
    int remainingDaysAfterYears = totalDays % 365;

    // Calculate weeks from the remaining days
    weeks = remainingDaysAfterYears / 7;

    // Calculate the final remaining days
    days = remainingDaysAfterYears % 7;

    // Display the result
    cout << totalDays << " days is equivalent to: " << endl;
    cout << "Years: " << years << endl;
    cout << "Weeks: " << weeks << endl;
    cout << "Days: " << days << endl;

    return 0;
}
