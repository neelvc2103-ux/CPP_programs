#include <iostream>
#include <cstdlib>
#include <ctime>

void playGame() {
    std::srand(std::time(0)); // Seed random number generator
    int alphabet_to_guess = std::rand() % 100 + 1; // Random number between 1 and 100
    int playerGuess = 0;
    int attempts = 0;
    
    std::cout << "Welcome to Guess the Number!" << std::endl;
    std::cout << "I have picked a number between 1 and 100. Try to guess it!" << std::endl;
    
    while (playerGuess != alphabet_to_guess) {
        std::cout << "Enter your guess: ";
        std::cin >> playerGuess;
        attempts++;

        if (playerGuess < alphabet_to_guess) {
            std::cout << "Too low! Try again." << std::endl;
        } else if (playerGuess > alphabet_to_guess) {
            std::cout << "Too high! Try again." << std::endl;
        } else {
            std::cout << "Congratulations! You guessed the number in " << attempts << " attempts." << std::endl;
        }
    }
}

int main() {
    char playAgain;
    do {
        playGame();
        std::cout << "Do you want to play again? (y/n): ";
        std::cin >> playAgain;
    } while (playAgain == 'y' || playAgain == 'Y');
    
    std::cout << "Thanks for playing!" << std::endl;
    return 0;
}
