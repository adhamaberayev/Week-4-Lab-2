#include <iostream>
using namespace std;
int main() {
    char a;
    cout << "Enter a character g, y, r";
    cin >> a;
    switch(a) {
        case 'g':
            cout << "Go!";
            break;
        case 'y':
            cout << "Get ready!";
            break;
        case 'r':
            cout << "Stop!";
            break;

        default:
            cout << "Wrong input!";
    }
}