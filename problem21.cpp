#include <iostream>
using namespace std;

int main() {
    int monthNumber;
    cin >> monthNumber;

    switch (monthNumber) {
        case 1:
            cout << "In January there is:" << endl;
            cout << "- New Year's Day, 1 January" << endl;
            break;
        case 3:
            cout << "In March there is:" << endl;
            cout << "- International Women's Day, 8 March" << endl;
            cout << "- Navruz, 21 March" << endl;
            break;
        case 5:
            cout << "In May there is:" << endl;
            cout << "- Day of Remembrance and Honour, 9 May" << endl;
            break;
        case 9:
            cout << "In September there is:" << endl;
            cout << "- Independence Day, 1 September" << endl;
            break;
        case 10:
            cout << "In October there is:" << endl;
            cout << "- Teachers' and Mentors' Day, 1 October" << endl;
            break;
        case 12:
            cout << "In December there is:" << endl;
            cout << "- Constitution Day, 8 December" << endl;
            break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11:
            cout << "In february, April, June, August, November there is no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        default:
            cout << "Invalid month number. Please enter a number between 1 and 12." << endl;
            break;
    }

    return 0;
}