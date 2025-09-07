#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned int>(time(0))); // Seed for random number generation
    std::cout << "Hello, choose a number between 1 and 6. If you want to quit type 0" << std::endl;
    int random = rand() % 6 + 1; // Generates a random number between 1 and 6
    int number;
    std::cin >> number;

    while (true) {
        if (number == 0) {
            std::cout << "Goodbye!" << std::endl;
            break;
        } else if (number == random) {
            std::cout << "You win! But you can Try again" << std::endl;
            random = rand() % 6 + 1; // Generates a new random number
            std::cin >> number;
        } else {
            std::cout << "Try again!" << std::endl;
            std::cin >> number;
        }
    } return 0;
}