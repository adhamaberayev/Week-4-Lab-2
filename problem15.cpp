#include <iostream>
using namespace std;

int main() {
    int currentDay;
    int elapsedDays;
    cout << "Enter today's day: ";
    cin >> currentDay;
    cout << "Enter the number of days elapsed since today: ";
    cin >> elapsedDays;
    int futureDay = (currentDay + elapsedDays) % 7;
    cout << "Today is ";
    switch (currentDay) {
        case 0:
            cout << "Sunday";
            break;
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        case 4:
            cout << "Thursday";
            break;
        case 5:
            cout << "Friday";
            break;
        case 6:
            cout << "Saturday";
            break;
        default:
            cout << "Invalid day";
    }

    cout << " and the future day is ";
    switch (futureDay) {
        case 0:
            cout << "Sunday";
            break;
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        case 4:
            cout << "Thursday";
            break;
        case 5:
            cout << "Friday";
            break;
        case 6:
            cout << "Saturday";
            break;
    }

    return 0;
}