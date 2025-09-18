#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(NULL));
    int randomNumber = rand() % 100 + 1;

    int userGuess;
    cin >> userGuess;

    if (randomNumber % 2 == 0) {
        if (userGuess == 0) {
            cout << "You guessed correctly! The number was " << randomNumber << " and it's even." << std::endl;
        } else {
            cout << "Sorry, you were wrong. The number was " << randomNumber << " and it's even." << std::endl;
        }
    } else {
        if (userGuess == 1) {
            std::cout << "You guessed correctly! The number was " << randomNumber << " and it's odd." << std::endl;
        } else {
            std::cout << "Sorry, you were wrong. The number was " << randomNumber << " and it's odd." << std::endl;
        }
    }

    return 0;
}