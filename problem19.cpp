#include <iostream>
using namespace std;

int main() {
    double weight;
    int conditionnumb;
    cin >> weight;

    if (weight <= 0) {
        conditionnumb = 0;
    } else if (weight > 20) {
        conditionnumb = 1;
    } else if (weight <= 1) {
        conditionnumb = 2;
    } else if (weight <= 3) {
        conditionnumb = 3;
    } else if (weight <= 10) {
        conditionnumb = 4;
    } else {
        conditionnumb = 5;
    }

    switch (conditionnumb) {
        case 0:
            cout << "Invalid input." << endl;
            break;
        case 1:
            cout << "The package cannot be shipped." << endl;
            break;
        case 2:
            cout << "3500" << endl;
            break;
        case 3:
            cout << "5500" << endl;
            break;
        case 4:
            cout << "8500" << endl;
            break;
        case 5:
            cout << "10500" << endl;
            break;
    }

    return 0;
}