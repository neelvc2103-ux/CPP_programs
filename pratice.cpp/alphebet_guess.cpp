#include <iostream>
#include <cstdlib>
#include <ctime>

void playGame() {
    std::srand(std::time(0)); // Seed random number generator
    char alphabet_to_guess = 'A' + std::rand() % 26; // Random alphabet between 'A' and 'Z'
    char playerGuess = 0;
    int attempts = 0;
    
    std::cout << "Welcome to Guess the Alphabet!" << std::endl;
    std::cout << "I have picked a letter between A and Z. Try to guess it!" << std::endl;
    
    while (playerGuess != alphabet_to_guess) {
        std::cout << "Enter your guess: ";
        std::cin >> playerGuess;
        attempts++;

        // Ensure input is uppercase
        playerGuess = std::toupper(playerGuess);//used to ensure that the player's guess is in uppercase, regardless of whether they enter it in lowercase or uppercase.

        if (playerGuess < alphabet_to_guess) {
            std::cout << "Too low! Try again." << std::endl;
        } else if (playerGuess > alphabet_to_guess) {
            std::cout << "Too high! Try again." << std::endl;
        } else {
            std::cout << "Congratulations! You guessed the letter in " << attempts << " attempts." << std::endl;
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
