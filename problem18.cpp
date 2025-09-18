#include <iostream>
using namespace std;

int main() {
    char language;
    cin >> language;

    switch (language) {
        case 'u':
            cout << "Salom" << endl;
            break;
        case 'e':
            cout << "Hello" << endl;
            break;
        case 'r':
            cout << "Привет" << endl;
            break;
        case 'g':
            cout << "Hallo" << endl;
            break;
        default:
            cout << "I do not know this language:(" << endl;
            break;
    }

    return 0;
}