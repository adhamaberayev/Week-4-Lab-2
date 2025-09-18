#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int suitNumber = rand() % 4;
    int rankNumber = rand() % 13 + 1;
    cout << "You picked the ";
    if (rankNumber == 1) {
        cout << "Ace";
    } else if (rankNumber >= 2 && rankNumber <= 10) {
        cout << rankNumber;
    } else if (rankNumber == 11) {
        cout << "Jack";
    } else if (rankNumber == 12) {
        cout << "Queen";
    } else { // rankNumber == 13
        cout << "King";
    }
    cout << " of ";
    if (suitNumber == 0) {
        cout << "Clubs";
    } else if (suitNumber == 1) {
        cout << "Diamonds";
    } else if (suitNumber == 2) {
        cout << "Hearts";
    } else {
        cout << "Spades";
    }

    return 0;
}