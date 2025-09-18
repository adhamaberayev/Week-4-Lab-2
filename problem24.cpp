#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    int generatedNumber = rand() % 90 + 10;
    int userGuess;
    std::cin >> userGuess;

    int genDigit1 = generatedNumber / 10;
    int genDigit2 = generatedNumber % 10;

    int userDigit1 = userGuess / 10;
    int userDigit2 = userGuess % 10;

    if (userGuess == generatedNumber) {
        std::cout << "Congratulations! Your prediction is 100% accurate." << std::endl;
    } else if (userDigit1 == genDigit1 || userDigit2 == genDigit2) {
        std::cout << "Your prediction is 50% accurate. You matched one digit." << std::endl;
    } else {
        std::cout << "Your prediction is 0% accurate. No digits matched." << std::endl;
    }

    std::cout << "The generated number was " << generatedNumber << std::endl;

    return 0;
}