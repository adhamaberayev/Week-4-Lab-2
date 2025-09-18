#include <iostream>
using namespace std;
int main() {
    double number;
    int condition;
    cout << "Enter a number: ";
    cin >> number;

    if (number > 0) {
        condition = 1;
    }
    else if (number < 0) {
        condition = -1;
    }
    else {
        condition = 0;
    }

    switch (condition) {
        case 1:
            std::cout << "Positive" << std::endl;
            break;
        case -1:
            std::cout << "Negative" << std::endl;
            break;
        case 0:
            std::cout << "It is zero" << std::endl;
            break;
    }

    return 0;
}