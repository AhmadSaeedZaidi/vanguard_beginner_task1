#include "game.h"

#include <iostream>
#include <string>

int main() {
    while (true) {
        playGame();

        std::cout << "\nPlay again? (y/n): ";
        std::string answer;
        if (!(std::cin >> answer) || (answer[0] != 'y' && answer[0] != 'Y')) {
            break;
        }
        std::cout << "\n";
    }
    std::cout << "Thanks for playing!\n";
}
