#include <iostream>
using namespace std;

int main() {
    int grade;
    cout << "Enter the student's grade (0-100): ";
    cin >> grade;
    switch (grade / 10) {
        case 9:
            cout << "The grade is: A" << endl;
            break;
        case 8:
            cout << "The grade is: B" << endl;
            break;
        case 7:
            cout << "The grade is: C" << endl;
            break;
        case 6:
            cout << "The grade is: D" << endl;
            break;
        default:
            cout << "The corresponding grade is: F" << endl;
            break;
    }

    return 0;
}