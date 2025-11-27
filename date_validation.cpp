#include <iostream>
using namespace std;

bool isLeapYear(int y) {
    return ( (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0) );
}

int main() {
    int day, month, year;
    cout << "Enter day: ";
    cin >> day;
    cout << "Enter month: ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;

    if (year < 1900 || year > 2020) {
        cout << "Error: Year must be between 1900 and 2020!" << endl;
        return 0;
    }
    if (month < 1 || month > 12) {
        cout << "Error: Invalid month!" << endl;
        return 0;
    }

    int daysInMonth;
    switch (month) {
        case 1: case 3: case 5: case 7:
        case 8: case 10: case 12:
            daysInMonth = 31; break;
        case 4: case 6: case 9: case 11:
            daysInMonth = 30; break;
        case 2:
            daysInMonth = isLeapYear(year) ? 29 : 28;
            break;
        default:
            daysInMonth = 0;
    }

    if (day < 1 || day > daysInMonth) {
        cout << "Error: Invalid date!" << endl;
    } else {
        cout << "Valid Date: " << day << "/" << month << "/" << year << endl;
    }

    return 0;
}
